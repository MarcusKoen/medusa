#include "unit_tests.h"
void testMuParse()
{

        try {
            double x = 2.0;
            mu::Parser parser;
            parser.DefineVar("x", &x);

            parser.SetExpr("sin(x) + 3 * x^2");

            std::cout << "Result: " << parser.Eval() << "\n";
        } catch (mu::Parser::exception_type &e) {
            std::cerr << "Error: " << e.GetMsg() << "\n";
        }


}
