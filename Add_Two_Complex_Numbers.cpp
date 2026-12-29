#include <iostream>
using namespace std;

struct Complex {
    float real;
    float imag;
};

Complex add(Complex c1, Complex c2) {
    Complex sum;

    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;

    return sum;
}

int main() {
    Complex c1, c2, result;

    cout << "Enter first complex number:" << endl;
    cin >> c1.real >> c1.imag;

    cout << "Enter second complex number:" << endl;
    cin >> c2.real >> c2.imag;

    result = add(c1, c2);

    cout << "Sum = " << result.real
         << " + " << result.imag << "i";

    return 0;
}