#include "lexer.h"
#include <cctype>
#include <stdexcept>

class Lexer
{
public:
    explicit Lexer(std::string_view s) : src(s) {}

    Token next_token()
    {
        return { TokenType::EOF_, std::string_view{}, line };
    }

private:
    std::string_view src;
    size_t start = 0;
    size_t current = 0;
    int    line = 1;
};

std::vector<Token> lex(std::string_view source) {
    Lexer l(source);
    std::vector<Token> tokens;
    for (;;) {
        Token t = l.next_token();
        tokens.push_back(t);
        if (t.type == TokenType::EOF_) break;
    }
    return tokens;
}