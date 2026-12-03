#include <iostream>
using namespace std;

// Function Template
template <class T>

void swapValues(T &a, T &b)
{
    T temp;

    temp = a;
    a = b;
    b = temp;
}

int main()
{
    int a = 10, b = 20;

    cout << "Before Swapping Integers:" << endl;
    cout << "a = " << a << " b = " << b << endl;

    swapValues(a, b);

    cout << "After Swapping Integers:" << endl;
    cout << "a = " << a << " b = " << b << endl;

    float x = 2.5, y = 5.5;

    cout << "\nBefore Swapping Float Values:" << endl;
    cout << "x = " << x << " y = " << y << endl;

    swapValues(x, y);

    cout << "After Swapping Float Values:" << endl;
    cout << "x = " << x << " y = " << y << endl;

    return 0;
}
