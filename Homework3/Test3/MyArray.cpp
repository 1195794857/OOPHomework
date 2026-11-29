#include "MyArray.h"
#include <cstring>

MyArray::MyArray() : p(nullptr), N(0) {}

MyArray::MyArray(int n, int value) : p(nullptr), N(0) {
    if (n > 0) {
        N = n;
        p = new int[N];
        for (int i = 0; i < N; ++i) p[i] = value;
    }
}

MyArray::MyArray(const MyArray& other) : p(nullptr), N(0) {
    if (other.N > 0) {
        N = other.N;
        p = new int[N];
        for (int i = 0; i < N; ++i) p[i] = other.p[i];
    }
}

MyArray::~MyArray() {
    delete[] p;
    p = nullptr;
    N = 0;
}

int MyArray::get(int index) const {
    if (index < 0 || index >= N) {
        std::cout << "Index " << index << " out of range!" << std::endl;
        return 0;
    }
    return p[index];
}

void MyArray::set(int index, int value) {
    if (index < 0 || index >= N) {
        std::cout << "Index " << index << " out of range!" << std::endl;
        return;
    }
    p[index] = value;
}

void MyArray::display() const {
    std::cout << "{";
    for (int i = 0; i < N; ++i) {
        if (i) std::cout << ", ";
        std::cout << p[i];
    }
    std::cout << "}";
}

MyArray MyArray::merge(const MyArray& other) const {
    MyArray r(N + other.N, 0);
    for (int i = 0; i < N; ++i)       r.p[i] = p[i];
    for (int i = 0; i < other.N; ++i) r.p[N + i] = other.p[i];
    return r;
}

MyArray MyArray::add(const MyArray& other) const {
    int n = (N < other.N) ? N : other.N;
    if (N != other.N) {
        std::cout << "Warning: different sizes (" << N << " vs "
                  << other.N << "), use the shorter one" << std::endl;
    }
    MyArray r(n, 0);
    for (int i = 0; i < n; ++i) r.p[i] = p[i] + other.p[i];
    return r;
}

MyArray MyArray::subtract(const MyArray& other) const {
    int n = (N < other.N) ? N : other.N;
    if (N != other.N) {
        std::cout << "Warning: different sizes (" << N << " vs "
                  << other.N << "), use the shorter one" << std::endl;
    }
    MyArray r(n, 0);
    for (int i = 0; i < n; ++i) r.p[i] = p[i] - other.p[i];
    return r;
}

MyArray MyArray::multiply(const MyArray& other) const {
    int n = (N < other.N) ? N : other.N;
    if (N != other.N) {
        std::cout << "Warning: different sizes (" << N << " vs "
                  << other.N << "), use the shorter one" << std::endl;
    }
    MyArray r(n, 0);
    for (int i = 0; i < n; ++i) r.p[i] = p[i] * other.p[i];
    return r;
}

MyArray MyArray::divide(const MyArray& other) const {
    int n = (N < other.N) ? N : other.N;
    if (N != other.N) {
        std::cout << "Warning: different sizes (" << N << " vs "
                  << other.N << "), use the shorter one" << std::endl;
    }
    MyArray r(n, 0);
    for (int i = 0; i < n; ++i) {
        if (other.p[i] == 0) {
            std::cout << "Warning: division by zero at index " << i
                      << ", result set to 0" << std::endl;
            r.p[i] = 0;
        } else {
            r.p[i] = p[i] / other.p[i];
        }
    }
    return r;
}
