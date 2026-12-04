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
1. Simple Euler's Method
2. Improved Euler's Method
2. Runge-Kutta Methods

SOd
1
1.25
1.70312
2.55328
0
0.25
0.5
0.75


14:02:25: Starting /home/marcus/Documents/APM/medusa/build/Desktop_Qt_6_12_0_Debug/medusa...
Predict for: 0 = -0.9
Correct for: 0 = -0.865
Predict for: 0.1 = -0.7985
Correct for: 0.1 = -0.7619
Predict for: 0.2 = -0.72571
Correct for: 0.2 = -0.686234
Predict for: 0.3 = -0.677611
Correct for: 0.3 = -0.634161
Predict for: 0.4 = -0.650745
Correct for: 0.4 = -0.602379
-1