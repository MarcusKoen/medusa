# Setting up plotting for C++

# 1. Pre requisites
```
sudo apt update

sudo apt install build-essential cmake git gnuplot
```
# 2. Source building
```
git clone https://github.com/alandefreitas/matplotplusplus

cd matplotplusplus

mkdir build && cd build

# Configure without examples and tests for a faster build
cmake .. -DCMAKE_BUILD_TYPE=Release -DMATPLOTPP_BUILD_EXAMPLES=OFF -DMATPLOTPP_BUILD_TESTS=OFF

# Build (adjust -j to match your CPU core count)
cmake --build . -j$(nproc)

# Install system-wide
sudo cmake --install .

```

# 3. CMakeLists.txt
Add:

```
find_package(Matplot++ REQUIRED)
target_link_libraries(<project> PUBLIC Matplot++::matplot)
```

# Numerical Methods

# One Variable Solutions
1. Bisection Method
2. Fixed-point Method
3. Newton's Method and Extentions
# IVP Problems for ODE's
1. Euler's Method
2. Runge-Kutta Methods