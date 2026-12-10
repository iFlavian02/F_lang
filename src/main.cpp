#include "ErrorHandler.hpp"

#include <cstdio>
#include <iostream>

extern FILE* yyin;
int yyparse();

int main(int argc, char* argv[]) {
    if (argc < 2) {
        std::cerr << "Usage: " << argv[0] << " <input_file>\n";
        return 1;
    }

    FILE* file = std::fopen(argv[1], "r");
    if (file == nullptr) {
        std::cerr << "Error: cannot open file '" << argv[1] << "'\n";
        return 1;
    }

    yyin = file;
    int parseResult = yyparse();
    std::fclose(file);

    if (parseResult == 0 && getSyntaxErrorCount() == 0) {
        std::cout << "OK\n";
        return 0;
    }

    return 1;
}
