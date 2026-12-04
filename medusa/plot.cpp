#include "plot.h"

void truePlot(std::string expr)
{
    std::vector<double> X;
    std::vector<double> Y;
    std::vector<double> slope;

    double curX = 0;
    double curY =0;

    for(int i = 0; i<= 100; i++)
    {
        curX = i;
        X.push_back(curX);

        curY = Parser(expr, curX, curY).parse();
        Y.push_back(curY);

    }

    plot(X, Y, "o");

    title("Plotting Points in Matplot++");
    xlabel("X Axis");
    ylabel("Y Axis");
    show();

}

void mPlot(std::vector<double> &X, std::vector<double> &Y)
{
    // Option A: Dedicated scatter plot
    //scatter(X, Y);

    // Option B: Line plot with circle markers only (no connecting lines)
    plot(X, Y, "o");

    title("Plotting Points in Matplot++");
    xlabel("X Axis");
    ylabel("Y Axis");
    show();
}

