#include "MyArray.h"
#include <iostream>

int main() {
    MyArray A(3, 0);
    A.set(0, 6); A.set(1, 8); A.set(2, 9);
    MyArray B(3, 0);
    B.set(0, 3); B.set(1, 2); B.set(2, 4);

    std::cout << "A = "; A.display(); std::cout << std::endl;
    std::cout << "B = "; B.display(); std::cout << std::endl;

    MyArray merged = A.merge(B);
    std::cout << "A merge B = "; merged.display(); std::cout << std::endl;

    MyArray s = A.add(B);
    std::cout << "A + B = "; s.display(); std::cout << std::endl;

    MyArray d = A.subtract(B);
    std::cout << "A - B = "; d.display(); std::cout << std::endl;

    MyArray m = A.multiply(B);
    std::cout << "A * B = "; m.display(); std::cout << std::endl;

    MyArray q = A.divide(B);
    std::cout << "A / B = "; q.display(); std::cout << std::endl;

    // 深拷贝测试
    std::cout << "--- deep copy test ---" << std::endl;
    MyArray C = A;
    C.set(0, 999);
    std::cout << "A = "; A.display(); std::cout << std::endl;
    std::cout << "C = "; C.display(); std::cout << std::endl;

    // 长度不一致测试
    std::cout << "--- size mismatch test ---" << std::endl;
    MyArray P(3, 0);
    P.set(0,1); P.set(1,2); P.set(2,3);
    MyArray Q(2, 0);
    Q.set(0,4); Q.set(1,5);
    std::cout << "P = "; P.display(); std::cout << std::endl;
    std::cout << "Q = "; Q.display(); std::cout << std::endl;
    MyArray R = P.add(Q);
    std::cout << "P + Q = "; R.display(); std::cout << std::endl;
    return 0;
}
