#include <iostream>
#include <string>
#include <fstream>
#include <sstream>
#include "lexer/lexer.h"

bool ends_with(std::string_view s, std::string_view suffix) {
    return s.size() >= suffix.size()
        && s.substr(s.size() - suffix.size()) == suffix;
}

int main(int argc, char** argv)
{
    if (argc != 4) {
        std::cerr << "usage: flintc <input.fl> <arg2> <output.exe>\n";
        return 1;
    }

    std::string input = argv[1];
    std::string output = argv[3];

    if (!ends_with(input, ".fl")) {
        std::cerr << "error: expected a .fl file, got: " << input << "\n";
        return 1;
    }
    if (!ends_with(output, ".exe")) {
        std::cerr << "error: expected a .exe file, got: " << output << "\n";
        return 1;
    }

    std::ifstream in(input);
    if (!in) {
        std::cerr << "error: cannot open " << input << "\n";
        return 1;
    }
    std::stringstream ss;
    ss << in.rdbuf();
    std::string source = ss.str();

    std::vector<Token> tokens = lex(source);

    for (const Token& t : tokens) {
        std::cout << "line " << t.line
            << "  type=" << static_cast<int>(t.type)
            << "  lexeme=\"" << t.lexeme << "\"\n";
    }
    return 0;
}