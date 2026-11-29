#include "Point.h"
#include <iostream>

int main() {
    double x1,y1,z1,x2,y2,z2;
    std::cin >> x1 >> y1 >> z1;
    std::cin >> x2 >> y2 >> z2;

    Point A(x1,y1,z1), B(x2,y2,z2);

    std::cout.setf(std::ios::fixed);
    std::cout.precision(2);

    std::cout << "A = "; A.display(); std::cout << std::endl;
    std::cout << "B = "; B.display(); std::cout << std::endl;

    std::cout << "Euclidean distance: " << euclideanDistance(A,B) << std::endl;
    std::cout << "Manhattan distance: " << manhattanDistance(A,B) << std::endl;
    std::cout << "Chebyshev distance: " << chebyshevDistance(A,B) << std::endl;

    Point M = midpoint(A,B);
    std::cout << "Midpoint: "; M.display(); std::cout << std::endl;

    // 成员函数对比
    std::cout << "A.distanceTo(B) = " << A.distanceTo(B) << std::endl;

    // 提高要求：点到原点
    std::cout << "Distance from A to origin: " << euclideanDistance(A) << std::endl;
    std::cout << "Distance from B to origin: " << euclideanDistance(B) << std::endl;

    return 0;
}
