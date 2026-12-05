#include "parser.h"

Parser::Parser(const std::string& src, double xVal, double yVal)
 : s(src), pos(0), x(xVal), y(yVal) {}



double Parser::parse()
    {
    double val = parseExpr();
    skipWs();
    if (pos != s.size()) {
        throw std::runtime_error("Unexpected character in expression");
    }
    return val;
    }



    void Parser::skipWs() {
        while (pos < s.size() && std::isspace(static_cast<unsigned char>(s[pos]))) {
            ++pos;
        }
    }

    // Addition and subtraction (lowest precedence)
    double Parser::parseExpr() {
        double acc = parseTerm();
        while (true) {
            skipWs();
            if (pos < s.size() && s[pos] == '+') {
                ++pos;
                acc += parseTerm();
            } else if (pos < s.size() && s[pos] == '-') {
                ++pos;
                acc -= parseTerm();
            } else {
                break;
            }
        }
        return acc;
    }

    // Multiplication and division
    double Parser::parseTerm() {
        double acc = parsePower();
        while (true) {
            skipWs();
            if (pos < s.size() && s[pos] == '*') {
                ++pos;
                acc *= parsePower();
            } else if (pos < s.size() && s[pos] == '/') {
                ++pos;
                double denom = parsePower();
                if (denom == 0.0) throw std::runtime_error("Division by zero");
                acc /= denom;
            } else {
                break;
            }
        }
        return acc;
    }

    // Exponentiation (right-associative: 2^3^2 == 2^(3^2))
    double Parser::parsePower() {
        double base = parseUnary();
        skipWs();
        if (pos < s.size() && s[pos] == '^') {
            ++pos;
            double exp = parsePower();
            return std::pow(base, exp);
        }
        return base;
    }

    double Parser::parseTrig()
    {

    }

    // Unary plus/minus
    double Parser::parseUnary() {
        skipWs();
        if (pos < s.size() && s[pos] == '+') {
            ++pos;
            return parseUnary();
        }
        if (pos < s.size() && s[pos] == '-') {
            ++pos;
            return -parseUnary();
        }
       /* // New exponential condition
        if (pos < s.size() && s[pos] == 'e')
        {
            ++pos;
        }*/
        return parsePrimary();
    }

    // Numbers, variables x and y, and parenthesized subexpressions
    double Parser::parsePrimary() {
        bool expFlag = false;
        skipWs();
        if (pos >= s.size()) {
            throw std::runtime_error("Unexpected end of expression");
        }

        if (s[pos] == '(') {
            ++pos;
            double val = parseExpr();
            skipWs();
            if (pos >= s.size() || s[pos] != ')') {
                throw std::runtime_error("Missing closing parenthesis");
            }
            ++pos;
            return val;
        }


        if (s[pos] == 'x' || s[pos] == 'X') {
            ++pos;
            return x;
        }
        if (s[pos] == 'y' || s[pos] == 'Y') {
            ++pos;
            return y;
        }

        if (std::isdigit(static_cast<unsigned char>(s[pos])) || s[pos] == '.') {
            size_t start = pos;
            while (pos < s.size() &&
                   (std::isdigit(static_cast<unsigned char>(s[pos])) || s[pos] == '.')) {
                ++pos;
            }
            return std::stod(s.substr(start, pos - start));
        }

        throw std::runtime_error(std::string("Unexpected token: ") + s[pos]);
    }
