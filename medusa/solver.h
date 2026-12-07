#ifndef SOLVER_H
#define SOLVER_H
#include <vector>
#include <iostream>
#include <string>
#include "differentiation.h"
#include "parser.h"


double newtonMethod(std::string expr, std::vector<double> &X, std::vector<double> &Y,
                    double x0);


#endif // SOLVER_H
