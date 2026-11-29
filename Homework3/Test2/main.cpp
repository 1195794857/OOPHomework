#include "Triangle.h"
#include <iostream>

int main() {
    double a, b, c;
    std::cin >> a >> b >> c;
    Triangle t(a, b, c);
    t.display();
    return 0;
}
