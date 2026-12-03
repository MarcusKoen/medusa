#include <chrono>
#include <cmath>
#include <iomanip>
#include <iostream>
#include <thread>
#include <vector>
#include <matplot/matplot.h>

using namespace matplot;
using namespace std;
int main() {

    /*
    const int n = 100;
    std::vector<double> x_all = linspace(0.0, 2.0 * pi, n);

    auto f = figure(false);
    f->backend()->run_command("unset warnings");
    f->size(1600, 900);
    f->ion(); // Interactive mode for live updates

    auto ax = gca();
    title("Matplot++ Real-Time Loop");
    xlabel("x (radians)");
    ylabel("Amplitude");
    grid(on);

    // Fix axis bounds up front so axes don't jump around every step
    xlim({0.0, 2.0 * pi});
    ylim({-1.2, 1.2});

    std::vector<double> x_live, y1_live, y2_live;

    auto p1 = plot(x_live, y1_live, "-o");
    p1->line_width(2).display_name("sin(x)");
    hold(on);

    auto p2 = plot(x_live, y2_live, "--r");
    p2->line_width(2).display_name("cos(x)");
    hold(off);

    legend();

    // Header for clean numerical output
    std::cout << std::setw(6) << "step"
              << std::setw(14) << "x"
              << std::setw(14) << "sin(x)"
              << std::setw(14) << "cos(x)" << "\n";

    for (int i = 0; i < n; ++i) {
        double x_val = x_all[i];
        double s_val = std::sin(x_val);
        double c_val = std::cos(x_val);

        // Print numerical values immediately
        std::cout << std::setw(6) << i
                  << std::setw(14) << std::fixed << std::setprecision(6) << x_val
                  << std::setw(14) << s_val
                  << std::setw(14) << c_val << "\n" << std::flush;

        // Append to live series
        x_live.push_back(x_val);
        y1_live.push_back(s_val);
        y2_live.push_back(c_val);

        p1->x_data(x_live);
        p1->y_data(y1_live);
        p2->x_data(x_live);
        p2->y_data(y2_live);

        // Redraw every 5 steps (or every step for small loops)
        if (i % 5 == 0 || i == n - 1) {
            f->draw();
            std::this_thread::sleep_for(std::chrono::milliseconds(30));
        }
    }

    f->ioff();
    //save("test_plot.png");
    show();
*/

    float stepSize = 0.5;

    // How could we generalize
    // dy/dx = f(x,y)
    // dy/dx = 2x+y
    // dy/dx = [2 1][x;y]

    // but wait this restricts to first-order linear only, what about 2x+cos(x) + y, would have to use
    // newton and implement symbolic library
    std::vector<float> Y;
    Y.push_back(1);
    std::vector<float> X;

    int count = 1;
    // y' = y
    for(float i = 0; i <= 2.00; i+=stepSize)
    {
        X.push_back(i);
        Y.push_back(Y[count - 1] + (stepSize * (Y[count-1])));
        count++;

    }

    for(auto x: Y)
    {
        cout << x << endl;
    }

    // Quick symbolic idea

    /*Read a line with expression for instance y^4 + y^2 + 2x
     * scan through i = 0 -> n , and collect each Ax^i + By^i?
     * or first only loop x, then after rerun for y and sum together
     * create a 1 x i matrix for x and a 1 x i matrix for y
     * store looped variables
     * reconstruct and test from matrix to algebraic with string manipulation
     *
     *
     * /

    return 0;
}