#include <cmath>
#include <iostream>
#include <vector>
#include <matplot/matplot.h>

using namespace matplot;
using namespace std;

/*
 * PARSER IMPLEMENTATION
 * NEEDED FOR ALGEBRAIC EXPRESSIONS
 *
 */

class Parser {
public:
    Parser(const std::string& src, double xVal, double yVal)
        : s(src), pos(0), x(xVal), y(yVal) {}

    double parse() {
        double val = parseExpr();
        skipWs();
        if (pos != s.size()) {
            throw std::runtime_error("Unexpected character in expression");
        }
        return val;
    }

private:
    const std::string& s;
    size_t pos;
    double x;
    double y;

    void skipWs() {
        while (pos < s.size() && std::isspace(static_cast<unsigned char>(s[pos]))) {
            ++pos;
        }
    }

    // Addition and subtraction (lowest precedence)
    double parseExpr() {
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
    double parseTerm() {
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
    double parsePower() {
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
    double parseUnary() {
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
    double parsePrimary() {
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
};

int main() {

    /*
    const int n = 100;
    std::vector<double> x_all = linspace(0.0, 2.0 * pi, n);

    auto f = figure(false);
    f->backend()->run_command("unset warnings");
    f->size(1600, 900);
    f->ion(); // Interactive mode for live updates

    auto ax = gca();
    title("Matplot++ Real-Time Loop");
    xlabel("x (radians)");
    ylabel("Amplitude");
    grid(on);

    // Fix axis bounds up front so axes don't jump around every step
    xlim({0.0, 2.0 * pi});
    ylim({-1.2, 1.2});

    std::vector<double> x_live, y1_live, y2_live;

    auto p1 = plot(x_live, y1_live, "-o");
    p1->line_width(2).display_name("sin(x)");
    hold(on);

    auto p2 = plot(x_live, y2_live, "--r");
    p2->line_width(2).display_name("cos(x)");
    hold(off);

    legend();

    // Header for clean numerical output
    std::cout << std::setw(6) << "step"
              << std::setw(14) << "x"
              << std::setw(14) << "sin(x)"
              << std::setw(14) << "cos(x)" << "\n";

    for (int i = 0; i < n; ++i) {
        double x_val = x_all[i];
        double s_val = std::sin(x_val);
        double c_val = std::cos(x_val);

        // Print numerical values immediately
        std::cout << std::setw(6) << i
                  << std::setw(14) << std::fixed << std::setprecision(6) << x_val
                  << std::setw(14) << s_val
                  << std::setw(14) << c_val << "\n" << std::flush;

        // Append to live series
        x_live.push_back(x_val);
        y1_live.push_back(s_val);
        y2_live.push_back(c_val);

        p1->x_data(x_live);
        p1->y_data(y1_live);
        p2->x_data(x_live);
        p2->y_data(y2_live);

        // Redraw every 5 steps (or every step for small loops)
        if (i % 5 == 0 || i == n - 1) {
            f->draw();
            std::this_thread::sleep_for(std::chrono::milliseconds(30));
        }
    }

    f->ioff();
    //save("test_plot.png");
    show();
*/

   // float stepSize = 0.1;

    // How could we generalize
    // dy/dx = f(x,y)
    // dy/dx = 2x+y
    // dy/dx = [2 1][x;y]

    // but wait this restricts to first-order linear only, what about 2x+cos(x) + y, would have to use
    // newton and implement symbolic library

    /* LINEAR SOLUTIONS ONLY
     * FORM OF F(x,y) = G(x) + H(y),
     * G(x) = x^i, i=0;i<=n
     * H(y) = y^i, i=0;i<=n
     *  x+x^2 + y^2 + x^3
     *
     * */


 //   cin >> n;

/*
    std::vector<double> Y;
    Y.push_back(-1);
    std::vector<double> X;

    int count = 1;
    // y' = -2x-y



    for(double i = 0; i <= 0.4; i+=stepSize)
    {
        X.push_back(i);
        Y.push_back(Y[count - 1] + (stepSize * ((-2*X[count-1]) - Y[count-1])));
        count++;

    }

    for(auto x: Y)
    {
        cout << x << endl;
    }
*/
    // Quick symbolic idea

    /*Read a line with expression for instance y^4 + y^2 + 2x
     * scan through i = 0 -> n , and collect each Ax^i + By^i?
     * or first only loop x, then after rerun for y and sum together
     * create a 1 x i matrix for x and a 1 x i matrix for y
     * store looped variables
     * reconstruct and test from matrix to algebraic with string manipulation
     *
     *
     * /
*/

    std::string expr;
    std::cout << "Enter y' = ";
    std::getline(std::cin, expr);

    double x0 = 0.0;
    double xEnd = 0.4;
    double stepSize = 0.1;

    std::vector<double> X;
    std::vector<double> Y;
    Y.push_back(-1.0);

    int steps = static_cast<int>(std::round((xEnd - x0) / stepSize));
    for (int k = 0; k <= steps; ++k) {
        double curX = x0 + k * stepSize;
        X.push_back(curX);
        if (k < steps) {
            double curY = Y.back();
            double slope = Parser(expr, curX, curY).parse();
            Y.push_back(curY + stepSize * slope);
        }
    }

    for(auto x:Y)
        cout << x << endl;

    return 0;

}