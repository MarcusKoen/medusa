#include "solver.h"

double newtonMethod(std::string expr, std::vector<double> &X, std::vector<double> &Y,
                    double x0)
{
    X.push_back(x0);


    X.push_back(X.back()-((Parser(expr, X.back(), 0).parse())/(centralDiff(expr, 0.1, X.back()))));
    return X.back();
}