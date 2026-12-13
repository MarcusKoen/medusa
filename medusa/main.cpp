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




    cout << newtonMethod("x^3+4*x^2-10",1) << endl;
    cout <<  bisectionMethod("x^3+4*x^2-10", 1, 2) << endl;



}