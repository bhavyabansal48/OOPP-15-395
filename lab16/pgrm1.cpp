#include <iostream>
using namespace std;

template <class T>
void mySwap(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    int a = 10, b = 20;

    cout << "Before Swap: " << a << " " << b << endl;

    mySwap(a, b);

    cout << "After Swap: " << a << " " << b << endl;

    float x = 1.5, y = 2.5;

    mySwap(x, y);

    cout << "Float Swap: " << x << " " << y << endl;

    return 0;
}