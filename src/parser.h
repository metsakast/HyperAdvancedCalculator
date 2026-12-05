#ifndef CALCULATOR_PROJECT_PARSER_H
#define CALCULATOR_PROJECT_PARSER_H
#include "lexer.h"
#include "ast.h"

typedef struct Parser {
    Lexer lexer;
    Token currentToken;
    int errorOccurred;
    const char *errorMessage;
    int errorPosition;
} Parser;

Node *parseInput(Parser *parser, const char *input);    // AST is valid only until next call (gets reset in parse)

#endif //CALCULATOR_PROJECT_PARSER_H
