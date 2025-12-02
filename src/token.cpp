#include <string>
#include <any>
#include "token_type.hpp"

class Token {
    TokenType token_type;
    std::string lexeme;
    std::any literal;
    int line;

    Token(TokenType type, std::string lexeme, std::any literal, int line) {
        type = type;
        lexeme = lexeme;
        literal = literal;
        line = line;
    }
};