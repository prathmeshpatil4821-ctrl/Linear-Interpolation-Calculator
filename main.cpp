#include <iostream>
#include <iomanip>
#include <cmath>
int main() {
    double x0,y0,x1,y1,x;
    std::cout << "Enter x0 y0 x1 y1 x: ";
    if (!(std::cin >> x0 >> y0 >> x1 >> y1 >> x) ||
        !std::isfinite(x0) || !std::isfinite(y0) || !std::isfinite(x1) ||
        !std::isfinite(y1) || !std::isfinite(x) || x0>=x1 || x<x0 || x>x1 ||
        std::abs(x0)>1e9 || std::abs(x1)>1e9 || std::abs(y0)>1e9 || std::abs(y1)>1e9) {
        std::cout << "Invalid input.\n"; return 1;
    }
    double t=(x-x0)/(x1-x0);
    std::cout << std::fixed << std::setprecision(3) << "Estimated value: " << (1-t)*y0+t*y1 << '\n';
    return 0;
}
