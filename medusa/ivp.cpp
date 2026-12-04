#include "ivp.h"

/*
 * TODO Error class
 *
 *
 * */
/*
void modifiedEuler(std::vector<double> &X, std::vector<double> &Y, double x0
                 , double xEnd, double stepSize, std::string expr)
{

    int steps = static_cast<int>(std::round((xEnd - x0) / stepSize));
    for (int k = 0; k <= steps; ++k) {
        double
        double curX = x0 + k * stepSize;
        X.push_back(curX);
        if (k < steps) {
            double curY = Y.back();
            double slope = Parser(expr, curX, curY).parse();
            Y.push_back(curY + stepSize * slope);
        }
    }

}

*/
void simpleEuler(std::vector<double> &X, std::vector<double> &Y, double x0
                 , double xEnd, double stepSize, std::string expr)
{
    /*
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
*/
    // Giga simplified
    double curX;
    int steps = static_cast<int>(std::round((xEnd - x0) / stepSize));
        for (int k = 0; k <= steps; ++k) {
            curX = X.back()+stepSize;

            Y.push_back(Y.back() + stepSize*(Parser(expr, X.back(), Y.back()).parse()));
            X.push_back(curX);

        }

}
