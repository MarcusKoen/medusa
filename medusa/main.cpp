#include <cmath>
#include <iostream>
#include <vector>
#include "parser.h"
#include "ivp.h"
#include "plot.h"

using namespace std;





int main() {

    /*DONT OUTPUT WHILE IN EULER FUNCTION, RETURN THE FULL VECTOR THEN PRINT
     * NB
     * LOOK AT CACHE WARM UPS
     * TIMERS
     * */



/*
    std::string expr;
    std::cout << "Enter y' = ";
    std::getline(std::cin, expr);
*/
    double x0 = 0.0;
    double xEnd = 0.5;
    double stepSize = 0.25;

    std::vector<double> X;
    std::vector<double> Y;
    Y.push_back(1.0);
    X.push_back(0);
    std::string expr = "x+y^2";

    modifiedEuler(X, Y, x0, xEnd, stepSize, expr);



    for(auto x: Y)
        cout << x << endl;
    for(auto x: X)
        cout << x << endl;

    /*
    simpleEuler(X, Y, x0, xEnd, stepSize, expr);



    for(auto x: Y)
        cout << x << endl;
    for(auto x: X)
        cout << x << endl;
*/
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
    //mPlot(X, Y);
   // truePlot("2*x");
  //  cout << Parser("2*x",2,0).parse();

}