#ifndef SOLVER_H
#define SOLVER_H
#include <vector>
#include <iostream>
#include <string>
#include "differentiation.h"
#include "parser.h"

/* Bisection Method
 * Fixed-Point Iteration
 * Newton's Method
 * Secant Method
 *
  * */

// REFACTORED DEF
double newtonMethod(std::string expr, double xInitial, int maxIterations, double tolerance);
/* OLD DEF
double newtonMethod(std::string expr, std::vector<double> &X, std::vector<double> &Y,
                    double x0, int iterations);

*/
/*
double secantMethod(std::string expr, std::vector<double> &X, std::vector<double> &Y,
                    double x0, double x1, int iterations);
*/
#endif // SOLVER_H
