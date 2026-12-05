#include "parser.h"
#include <stddef.h>

static void loadNextToken(Parser *parser) {
    parser->currentToken = lexerGetNextToken(&parser->lexer);
}

static void fillErrors(Parser *parser, const char *message, int position) {
    if (parser->errorOccurred == 0) {
        parser->errorMessage = message;
        parser->errorPosition = position;
    }
}

Node *parseInput(Parser *parser, const char *input) {
    resetPool();
    lexerInitialize(&parser->lexer, input);

    parser->errorOccurred = 0;
    parser->errorPosition = 0;
    parser->errorMessage = "no error";

    loadNextToken(parser);

    //call expression function??

    if (parser->currentToken.kind != TKN_END) {
        parser->errorMessage = "unexpected token";
        return NULL;
    }
    

}