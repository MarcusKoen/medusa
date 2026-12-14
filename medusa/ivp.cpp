#include "ivp.h"

/*
 * TODO Error class
 *
 *
 * */

//TODO number of predictor steps
void modifiedEuler(std::vector<double> &X, std::vector<double> &Y, double x0
                 , double xEnd, double stepSize, std::string expr)
{
    std::vector<double> YPred;
    std::vector<double> YCorr;
    double curX;

    int steps = static_cast<int>(std::round((xEnd - x0) / stepSize));
    for (int k = 0; k <= steps; ++k)
    {
        curX = X.back()+stepSize;

        YPred.push_back(Y.back()+stepSize*(Parser(expr, X.back(), Y.back()).parse()));
        YCorr.push_back(Y.back()+((stepSize/2)*(Parser(expr, X.back(), Y.back()).parse() +
             Parser(expr, curX, YPred.back()).parse())));

        Y.push_back(YCorr.back());
        X.push_back(curX);
    }

}

void simpleEuler(std::vector<double> &X, std::vector<double> &Y, double x0
                 , double xEnd, double stepSize, std::string expr)
{

    double curX;
    int steps = static_cast<int>(std::round((xEnd - x0) / stepSize));
        for (int k = 0; k <= steps; ++k) {
            curX = X.back()+stepSize;

            Y.push_back(Y.back() + stepSize*(Parser(expr, X.back(), Y.back()).parse()));
            X.push_back(curX);

        }

}
