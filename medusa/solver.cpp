#include "solver.h"

double newtonMethod(std::string expr, double xInitial,int maxIterations , double tolerance )
{

    std::vector<double> X;
    std::vector<double> Y;

    X.push_back(xInitial);

    int temp;

    for(int i=1; i<= maxIterations; i++)
    {


        X.push_back(X.back()-((Parser(expr, X.back()).parse())/(centralDiff(expr, 0.01, X.back()))));

        if(std::abs(X[i] - X[i-1]) < tolerance)
        {
            return X.back();
        }


    }

    return X.back();
}

/*
double secantMethod(std::string expr, std::vector<double> &X, std::vector<double> &Y,
                    double x0, double x1, int iterations)
{
    X.push_back(x0);
    X.push_back(x1);


    //double x2 = x1
    double A = 0;
    double B = 0;
    for(int i=1; i<= iterations; i++)
    {
        A = Parser(expr, X[i], 0).parse();
        B = Parser(expr, X[i+1], 0).parse();

        X[i+2] = X[i]

        //X.push_back(X.back()-((Parser(expr, X.back(), 0).parse())/(centralDiff(expr, 0.1, X.back()))));
    }

    return X.back();
}
*/
