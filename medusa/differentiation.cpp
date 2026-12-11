#include "differentiation.h"

double forwardDiff(std::string expr, double stepSize, double x)
{
    //This one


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
//TPEP
double forwardDiff3(std::string expr, double stepSize, double x)
{

    return (1/(2*stepSize))*((-3*Parser(expr, x, 0).parse())+(4*Parser(expr, x+stepSize, 0).parse())
                                   -(Parser(expr, x + (2*stepSize), 0).parse()));


}

//TPMP
double centralDiff3(std::string expr, double stepSize, double x)
{

    return (1/(2*stepSize))*((-1*Parser(expr, x - stepSize, 0).parse())+
                                   (Parser(expr, x + stepSize, 0).parse()));


}

double backwardDiff3(std::string expr, double stepSize, double x)
{

    return (1/(2*stepSize))*(Parser(expr, x-(2*stepSize), 0).parse() -(4* Parser(expr, x - stepSize, 0).parse())
                                   +(3*Parser(expr, x, 0).parse()));


}

