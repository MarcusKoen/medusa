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


    double x0 = 0.0;
    double xEnd = 0.5;
    double stepSize = 0.1;

    std::vector<double> X;
    std::vector<double> Y;
    X.push_back(0);
    Y.push_back(-1);

   // modifiedEuler(X, Y, 0, 0.5,0.1, "-2*x-y");

    cout << newtonMethod("x^3+4*x^2-10",1, 13,0);
/*

    for(auto x: Y)
        cout << x << endl;
    for(auto x: X)
        cout << x << endl;
*/

    //modifiedEuler(X, Y, 0, )
    //("", 0.1, 2.0) << endl;


}