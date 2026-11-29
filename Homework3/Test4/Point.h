#ifndef POINT_H
#define POINT_H

#include <iostream>
#include <cmath>

class Point {
private:
    double x, y, z;

public:
    Point(double x = 0, double y = 0, double z = 0) : x(x), y(y), z(z) {}

    void Init(double x, double y, double z) { this->x = x; this->y = y; this->z = z; }

    double getX() const { return x; }
    double getY() const { return y; }
    double getZ() const { return z; }

    void setX(double v) { x = v; }
    void setY(double v) { y = v; }
    void setZ(double v) { z = v; }

    void display() const {
        std::cout.setf(std::ios::fixed);
        std::cout.precision(2);
        std::cout << "(" << x << ", " << y << ", " << z << ")";
    }

    // 成员函数：当前点到 other 的欧氏距离
    double distanceTo(const Point& other) const {
        double dx = x - other.x;
        double dy = y - other.y;
        double dz = z - other.z;
        return std::sqrt(dx*dx + dy*dy + dz*dz);
    }

    // 友元函数声明
    friend double euclideanDistance(const Point& a, const Point& b);
    friend double manhattanDistance(const Point& a, const Point& b);
    friend double chebyshevDistance(const Point& a, const Point& b);
    friend Point midpoint(const Point& a, const Point& b);

    // 提高要求：点与原点距离（重载）
    friend double euclideanDistance(const Point& p);
};

// 友元函数实现
inline double euclideanDistance(const Point& a, const Point& b) {
    double dx = a.x - b.x;
    double dy = a.y - b.y;
    double dz = a.z - b.z;
    return std::sqrt(dx*dx + dy*dy + dz*dz);
}

inline double manhattanDistance(const Point& a, const Point& b) {
    return std::fabs(a.x - b.x) + std::fabs(a.y - b.y) + std::fabs(a.z - b.z);
}

inline double chebyshevDistance(const Point& a, const Point& b) {
    double dx = std::fabs(a.x - b.x);
    double dy = std::fabs(a.y - b.y);
    double dz = std::fabs(a.z - b.z);
    double mx = dx;
    if (dy > mx) mx = dy;
    if (dz > mx) mx = dz;
    return mx;
}

inline Point midpoint(const Point& a, const Point& b) {
    return Point((a.x + b.x) / 2.0,
                 (a.y + b.y) / 2.0,
                 (a.z + b.z) / 2.0);
}

// 点到原点
inline double euclideanDistance(const Point& p) {
    return std::sqrt(p.x*p.x + p.y*p.y + p.z*p.z);
}

#endif
