#include <cmath>
#include <iostream>
#include <vector>
#include "parser.h"
#include "ivp.h"
#include "plot.h"
#include "differentiation.h"
#include "integration.h"
#include "unit_tests.h"
#include "solver.h"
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
    double stepSize = 0.1;

    std::vector<double> X;
    std::vector<double> Y;
   // std::vector<double> S;

    //Y.push_back(1.0);
    //X.push_back(0);

//    cout << Parser("e^x", 2, 0).parse();
// std::string expr, std::vector<double> &X, std::vector<double> &Y,
    //double x0
    //cout << newtonMethod("x^3-4*x^2+1",X, Y, 0.5, 1);

    /*
    for(auto x: Y)
        cout << x << endl;
    for(auto x: X)
        cout << x << endl;
*/

    cout << forwardDiff("x*(e^x)", 0.1, 2.0) << endl;
    cout << forwardDiff3("x*(e^x)", 0.01, 2.0) << endl;
    cout << centralDiff3("x*(e^x)", 0.01, 2.0) << endl;
    cout << backwardDiff3("x*(e^x)", 0.01, 2.0) << endl;
    // cout << Parser("x*(e^x)", 2.0, 0).parse() << endl;

    //mPlot(X, Y);
   // truePlot("2*x");
  //  cout << Parser("2*x",2,0).parse();

}