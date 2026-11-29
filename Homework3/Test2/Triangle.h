#ifndef TRIANGLE_H
#define TRIANGLE_H

#include <iostream>
#include <cmath>

class Triangle {
private:
    double a, b, c;

public:
    Triangle(double a = 1, double b = 1, double c = 1)
        : a(1), b(1), c(1) {
        if (a > 0 && b > 0 && c > 0) {
            this->a = a; this->b = b; this->c = c;
        } else {
            std::cout << "Warning: invalid sides, set to (1,1,1)" << std::endl;
        }
    }

    void Init(double a, double b, double c) {
        if (a > 0 && b > 0 && c > 0) {
            this->a = a; this->b = b; this->c = c;
        } else {
            std::cout << "Warning: invalid sides, keep original" << std::endl;
        }
    }

    bool isTriangle() const {
        if (a <= 0 || b <= 0 || c <= 0) return false;
        return (a + b > c) && (a + c > b) && (b + c > a);
    }

    double getSideA() const { return a; }
    double getSideB() const { return b; }
    double getSideC() const { return c; }

    void setSideA(double v) {
        if (v <= 0) { std::cout << "Invalid side!" << std::endl; return; }
        a = v;
    }
    void setSideB(double v) {
        if (v <= 0) { std::cout << "Invalid side!" << std::endl; return; }
        b = v;
    }
    void setSideC(double v) {
        if (v <= 0) { std::cout << "Invalid side!" << std::endl; return; }
        c = v;
    }

    double perimeter() const { return a + b + c; }

    double area() const {
        if (!isTriangle()) {
            std::cout << "Error: cannot form a triangle" << std::endl;
            return 0;
        }
        double p = perimeter() / 2.0;
        return std::sqrt(p * (p - a) * (p - b) * (p - c));
    }

    int typeTriangle() const {
        if (!isTriangle()) return 0;
        double x = a, y = b, z = c;
        // 保证 z 为最长边
        if (x > z) std::swap(x, z);
        if (y > z) std::swap(y, z);
        double lhs = x*x + y*y;
        double rhs = z*z;
        if (std::fabs(lhs - rhs) < 1e-6) return 1; // 直角
        if (lhs > rhs)                    return 2; // 锐角
        return 3;                                    // 钝角
    }

    const char* typeName(int t) const {
        switch (t) {
            case 1: return "直角三角形";
            case 2: return "锐角三角形";
            case 3: return "钝角三角形";
            default: return "无法构成三角形";
        }
    }

    void display() const {
        std::cout.setf(std::ios::fixed);
        std::cout.precision(2);
        std::cout << "Sides: " << a << " " << b << " " << c << std::endl;
        if (!isTriangle()) {
            std::cout << "Error: cannot form a triangle" << std::endl;
            return;
        }
        std::cout << "Perimeter: " << perimeter() << std::endl;
        std::cout << "Area: " << area() << std::endl;
        std::cout << "Type: " << typeName(typeTriangle()) << std::endl;
    }
};

#endif
