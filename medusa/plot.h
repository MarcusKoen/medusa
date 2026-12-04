#ifndef PLOT_H
#define PLOT_H
#include <matplot/matplot.h>
#include "parser.h"


using namespace matplot;

void truePlot(std::string expr);
void mPlot(std::vector<double> &X, std::vector<double> &Y);

#endif // PLOT_H
