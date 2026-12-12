#ifndef PARSER_H
#define PARSER_H

#include <string>
#include <cmath>
#include <stdexcept>
#include <cmath>
#include <cctype>
class Parser {
public:
    Parser(const std::string& src, double xVal, double yVal = 0);
    double parse();

private:
    const std::string& s;
    size_t pos;
    double x;
    double y;

    void skipWs();

    // Addition and subtraction (lowest precedence)
    double parseExpr();
    // Multiplication and division
    double parseTerm();
    // Exponentiation (right-associative: 2^3^2 == 2^(3^2))
    double parsePower();
    // Unary plus/minus
    double parseUnary();
    double parsePrimary();
    double parseTrig();
};
#endif // PARSER_H
