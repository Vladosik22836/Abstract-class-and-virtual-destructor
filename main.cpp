#include "Matrix.h"

int main() {
    Matrix<int> m1(2, 2);
    Matrix<int> m2(2, 2);

    m1.randomFill();
    m2.randomFill();

    cout << "Matrix 1:\n";
    m1.print();

    cout << "\nMatrix 2:\n";
    m2.print();

    Matrix<int> sum = m1 + m2;
    cout << "\nSum:\n";
    sum.print();

    cout << "\nMax in m1: " << m1.maxElement() << endl;
    cout << "Min in m1: " << m1.minElement() << endl;

}