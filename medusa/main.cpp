#include <cstdio>
#include <vector>
#include <iostream>

// Handle cross-platform popen naming
#ifdef _WIN32
#define POPEN _popen
#define PCLOSE _pclose
#else
#define POPEN popen
#define PCLOSE pclose
#endif

int main() {
    std::vector<double> x = {1, 2, 3, 4, 5};
    std::vector<double> y = {2, 4, 1, 8, 5};

    // Open a pipe to gnuplot (-persistent keeps the window open after C++ exits)
    FILE* gp = POPEN("gnuplot -persistent", "w");
    if (!gp) {
        std::cerr << "Error: Could not open Gnuplot. Ensure it is in your PATH.\n";
        return 1;
    }

    // Configure plot appearance
    fprintf(gp, "set title 'C++ Gnuplot Pipe Example'\n");
    fprintf(gp, "set xlabel 'X Axis'\n");
    fprintf(gp, "set ylabel 'Y Axis'\n");
    fprintf(gp, "set grid\n");

    // '-' tells Gnuplot to read data directly from the command stream
    fprintf(gp, "plot '-' with linespoints title 'Data Series'\n");

    // Stream the data points
    for (size_t i = 0; i < x.size(); ++i) {
        fprintf(gp, "%f %f\n", x[i], y[i]);
    }

    // 'e' signals the end of the inline data stream
    fprintf(gp, "e\n");

    // Flush the buffer and close the pipe
    fflush(gp);
    PCLOSE(gp);

    return 0;
}
