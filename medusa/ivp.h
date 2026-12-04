#ifndef IVP_H
#define IVP_H

#include <vector>
#include <string>
#include <cmath>
#include "parser.h"
#include <iostream>
void modifiedEuler(std::vector<double> &X, std::vector<double> &Y, double x0
                   , double xEnd, double stepSize, std::string expr);
void simpleEuler(std::vector<double> &X, std::vector<double> &Y, double x0
                 , double xEnd, double stepSize, std::string expr);





#endif // IVP_H
