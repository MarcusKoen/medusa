#include <cmath>
#include <iostream>
#include <vector>
#include "parser.h"
#include "ivp.h"
#include "plot.h"
#include "differentiation.h"
#include "integration.h"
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
    std::string expr = "x^2";


    //n = 4

    double  S = 0;

    int count = 0;

    //n = 8
    //h = 1
    //h=(b-a)/n = 8/8

    int lowerBound = 0;
    int upperBound = 10;
    int n = 5;
    int h=(upperBound - lowerBound)/n;

    cout << midpointInt("((1)/(1+x^2))", 1, 2,4);



    for(auto x: Y)
        cout << x << endl;
    for(auto x: X)
        cout << x << endl;


    //mPlot(X, Y);
   // truePlot("2*x");
  //  cout << Parser("2*x",2,0).parse();

}