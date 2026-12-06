#include "integration.h"

double midpointInt(std::string expr, double lBound, double uBound, int n)
{
    /*A=del_x * sigma(f(x))
     * sigma(f(x))=for(lb, ub, ++)+=sum
     * Small issue, only support integer bounds right now
     * Actually I need to fix
     *
     * */

    double fX = 0;

    double delX = (uBound-lBound)/n;

    for(double i = lBound; i < uBound; i += delX)
    {
        double temp = i;
        temp += delX;
        double midPt = (temp + i)/2;

        fX += Parser(expr, midPt, 0).parse();
       // std::cout << fX << std::endl;

       // std::cout << Parser(expr, midPt, 0).parse() << std::endl;
       // std::cout << "i: " << i << ", f(i): " << Parser(expr, i, 0).parse() << std::endl;

    }

    return delX * fX;


}
