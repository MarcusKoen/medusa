#include "ivp.h"

/*
 * TODO Error class
 *
 *
 * */

void modifiedEuler(std::vector<double> &X, std::vector<double> &Y, double x0
                 , double xEnd, double stepSize, std::string expr)
{




    //Ypred.push = Y.back+h(Y.back+X.back)
    //Ycorr.push = Y.back + h/2(Y.back + X.back + Ypred.back+X.back+stepsize)
    //Y.pushback = Ycorr
    std::vector<double> YPred;
    std::vector<double> YCorr;
    double curX;
    int steps = static_cast<int>(std::round((xEnd - x0) / stepSize));
    YPred.push_back(1.1);
    for (int k = 0; k <= steps; ++k)
    {
        //-1+0.1*(-2(0)-1)
        curX = X.back()+stepSize;
        YPred.push_back(Y.back()+stepSize*(Parser(expr, X.back(), Y.back()).parse()));
        //std::cout << "Predict for: " << X.back() << " = " << YPred.back() << std::endl;
        YCorr.push_back(Y.back()+((stepSize/2)*(Parser(expr, X.back(), Y.back()).parse() +
             Parser(expr, curX, YPred.back()).parse())));

        std::cout << Parser(expr, X.back(), Y.back()).parse() << " + " <<
            Parser(expr, curX, YPred.back()).parse() << std::endl;

      //  std::cout << "Correct for: " << X.back() << " = " << YCorr.back() << std::endl;

        Y.push_back(YCorr.back());
        X.push_back(curX);


    }

}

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
    double curX;
    int steps = static_cast<int>(std::round((xEnd - x0) / stepSize));
        for (int k = 0; k <= steps; ++k) {
            curX = X.back()+stepSize;

            Y.push_back(Y.back() + stepSize*(Parser(expr, X.back(), Y.back()).parse()));
            X.push_back(curX);

        }

}
