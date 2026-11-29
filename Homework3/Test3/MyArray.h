#ifndef MYARRAY_H
#define MYARRAY_H

#include <iostream>

class MyArray {
private:
    int* p;
    int N;

public:
    // 构造函数族
    MyArray();
    MyArray(int n, int value = 0);
    MyArray(const MyArray& other);       // 深拷贝

    // 析构函数
    ~MyArray();

    // 基本操作
    int size() const { return N; }
    int get(int index) const;
    void set(int index, int value);
    void display() const;

    // 合并
    MyArray merge(const MyArray& other) const;

    // 四则运算
    MyArray add(const MyArray& other) const;
    MyArray subtract(const MyArray& other) const;
    MyArray multiply(const MyArray& other) const;
    MyArray divide(const MyArray& other) const;
};

#endif
