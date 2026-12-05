#ifndef DIFFERENTIATION_H
#define DIFFERENTIATION_H
#include <string>
#include "parser.h"
double forwardDiff(std::string expr, double stepSize, double x);
double centralDiff(std::string expr, double stepSize, double x);
double backwardDiff(std::string expr, double stepSize, double x);
#endif // DIFFERENTIATION_H
