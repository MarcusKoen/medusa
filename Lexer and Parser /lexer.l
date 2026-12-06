%{
#include <iostream>
#include <string>

int int_count = 0;
int word_count = 0;
int line_count = 1;
%}

%option c++
%option noyywrap

INT   [0-9]
ID      [a-zA-Z_][a-zA-Z0-9_]*
FLOAT [0-9]*\.[0-9]+
PLUS [+]
MINUS [-]
MULT [*]
DIV [/]
LPAREN [(]
RPAREN [)]


%%

[ \t\r]+        { /* ignore whitespace */ }
{INT}+        {
                    std::cout << "INT: " << YYText() << "\n";
                }
{ID}            {
                    std::cout << "ID:  " << YYText() << "\n";
                }
{FLOAT}		{std::cout << "FLOAT: " << YYText() << "\n";}
{PLUS}		{std::cout << "PLUS: " << YYText() << "\n";}
{MINUS}		{std::cout << "MINUS: " << YYText() << "\n";}
{MULT}		{std::cout << "MULTIPLY: " << YYText() << "\n";}
{DIV}		{std::cout << "DIV: " << YYText() << "\n";}
{LPAREN}		{std::cout << "LPAREN: " << YYText() << "\n";}
{RPAREN}		{std::cout << "RPAREN: " << YYText() << "\n";}


%%

int main() {
    FlexLexer* lexer = new yyFlexLexer;
    while (lexer->yylex() != 0) {
    }

    delete lexer;
    return 0;
}

