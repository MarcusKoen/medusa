#include <cmath>
#include <iostream>
#include <vector>
#include <matplot/matplot.h>
#include "parser.h"

using namespace matplot;
using namespace std;

/*
 * PARSER IMPLEMENTATION
 * NEEDED FOR ALGEBRAIC EXPRESSIONS
 *
 */


void simpleEuler(std::vector<double> &X, std::vector<double> &Y, double x0
                                , double xEnd, double stepSize, std::string expr)
{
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

}
int main() {

    /*DONT OUTPUT WHILE IN EULER FUNCTION, RETURN THE FULL VECTOR THEN PRINT
     * NB
     * LOOK AT CACHE WARM UPS
     * TIMERS
     * */




    std::string expr;
    std::cout << "Enter y' = ";
    std::getline(std::cin, expr);

    double x0 = 0.0;
    double xEnd = 0.4;
    double stepSize = 0.1;

    std::vector<double> X;
    std::vector<double> Y;
    Y.push_back(-1.0);


    simpleEuler(X, Y, x0, xEnd, stepSize, expr);

    for(auto x: Y)
        cout << x << endl;
    for(auto x: X)
        cout << x << endl;

    // Option A: Dedicated scatter plot
    //scatter(X, Y);

    // Option B: Line plot with circle markers only (no connecting lines)
     plot(X, Y, "o");

    title("Plotting Points in Matplot++");
    xlabel("X Axis");
    ylabel("Y Axis");
    show();



  //  cout << Parser("2*x",2,0).parse();

}