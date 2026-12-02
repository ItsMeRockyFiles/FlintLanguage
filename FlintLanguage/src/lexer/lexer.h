#pragma once
#include <string_view>
#include <vector>

enum TokenType
{
	LEFT_PAREN, // (
	RIGHT_PAREN, // )
	LEFT_BRACE, // {
	RIGHT_BRACE, //  
	COMMA, // ,
	SEMICOLON, // ;
	COLON, // :
	PLUS, // +
	MINUS, // -
	MULTIPLY, // *
	DIVIDE, // /
	SLASH, // /

	BANG, // !
	BANG_EQUAL, // !=
	EQUAL, // =
	EQUAL_EQUAL, // ==
	GREATER, // >
	GREATER_EQUAL, // >=
	LESS, // <
	LESS_EQUAL, // <=

	IDENTIFIER, // variable names
	STRING, // string literals
	NUMBER, // integer literals

	AND, // and
	CLASS, // class
	IF, //if
	ELSE, // else
	TRUE, // true
	FALSE, // false
	NULL_, // null
	OR, // or
	RETURN, // return
	WHILE, // while

	EOF_,
};

struct Token {
	TokenType        type;
	std::string_view lexeme;
	int              line;
};

std::vector<Token> lex(std::string_view source);