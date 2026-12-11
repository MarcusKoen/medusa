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

        return parsePrimary();
    }

    // Numbers, variables x and y, and parenthesized subexpressions
    double Parser::parsePrimary() {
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

        // Identifiers: variables, constants, and functions
        if (std::isalpha(static_cast<unsigned char>(s[pos])) || s[pos] == '_') {
            size_t start = pos;
            while (pos < s.size() &&
                   (std::isalnum(static_cast<unsigned char>(s[pos])) || s[pos] == '_')) {
                ++pos;
            }
            std::string ident = s.substr(start, pos - start);

            // Normalize to lowercase for case-insensitive matching
            for (char& ch : ident) {
                ch = static_cast<char>(std::tolower(static_cast<unsigned char>(ch)));
            }

            if (ident == "x") return x;
            if (ident == "y") return y;
            if (ident == "e") return std::exp(1.0);
            if (ident == "pi") return std::acos(-1.0); // or std::numbers::pi in C++20 (<numbers>)

            // Functions expect an argument (e.g., sin(x), cos(2*pi*x), tan(-y))
            double arg = parseUnary();

            if (ident == "sin")  return std::sin(arg);
            if (ident == "cos")  return std::cos(arg);
            if (ident == "tan")  return std::tan(arg);
            if (ident == "asin") return std::asin(arg);
            if (ident == "acos") return std::acos(arg);
            if (ident == "atan") return std::atan(arg);
            if (ident == "sinh") return std::sinh(arg);
            if (ident == "cosh") return std::cosh(arg);
            if (ident == "tanh") return std::tanh(arg);

            throw std::runtime_error("Unknown identifier: " + ident);
        }

        if (std::isdigit(static_cast<unsigned char>(s[pos])) || s[pos] == '.') {
            size_t start = pos;
            bool seenDot = false;
            while (pos < s.size()) {
                unsigned char ch = static_cast<unsigned char>(s[pos]);
                if (std::isdigit(ch)) {
                    ++pos;
                } else if (s[pos] == '.' && !seenDot) {
                    seenDot = true;
                    ++pos;
                } else {
                    break;
                }
            }
            return std::stod(s.substr(start, pos - start));
        }

        throw std::runtime_error(std::string("Unexpected token: ") + s[pos]);
    }
