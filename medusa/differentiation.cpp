#include "differentiation.h"

double forwardDiff(std::string expr, double stepSize, double x)
{

    return (Parser(expr, x+stepSize, 0).parse() - Parser(expr, x, 0).parse())/stepSize;

}
double centralDiff(std::string expr, double stepSize, double x)
{

    //f(x+h)-f(x-h)/2h
    return ((Parser(expr, x+stepSize, 0).parse()) - (Parser(expr, x-stepSize, 0).parse()))/(2*stepSize);


}
double backwardDiff(std::string expr, double stepSize, double x)
{

    return (Parser(expr, x, 0).parse() - Parser(expr, x-stepSize, 0).parse())/stepSize;

}