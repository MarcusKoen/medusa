#include "solver.h"

double newtonMethod(std::string expr, std::vector<double> &X, std::vector<double> &Y,
                    double x0, int iterations)
{
    X.push_back(x0);

    for(int i=1; i<= iterations; i++)
    {
        X.push_back(X.back()-((Parser(expr, X.back(), 0).parse())/(centralDiff(expr, 0.1, X.back()))));
    }

    return X.back();
}

double secantMethod(std::string expr, std::vector<double> &X, std::vector<double> &Y,
                    double x0, int iterations)
{
    X.push_back(x0);
    /* A = f(Pn-1)
     * B = f(Pn-2)
     *
     *
     * */

    double A = 0;
    double B = 0;
    for(int i=1; i<= iterations; i++)
    {
        A = Parser(expr, X.back(),0).parse();
        B = Parser().parse();
        X.push_back(X.back()-((Parser(expr, X.back(), 0).parse())/(centralDiff(expr, 0.1, X.back()))));
    }

    return X.back();
}
