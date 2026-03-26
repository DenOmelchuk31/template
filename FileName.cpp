#include "matrix.h"

int main() {
    Matrix<int> m1(3, 3);
    Matrix<int> m2(3, 3);

    cout << "Enter Matrix 1:\n";
    m1.input();

    m2.randomFill();

    cout << "\nMatrix 1:\n";
    m1.print();

    cout << "\nMatrix 2:\n";
    m2.print();

    Matrix<int> sum = m1 + m2;
    cout << "\nSum:\n";
    sum.print();

    cout << "\nMax in m1: " << m1.maxElement() << endl;
    cout << "Min in m1: " << m1.minElement() << endl;
    cout << endl;
    cout << "Max in m2: " << m2.maxElement() << endl;
    cout << "Min in m2: " << m2.minElement() << endl;
}