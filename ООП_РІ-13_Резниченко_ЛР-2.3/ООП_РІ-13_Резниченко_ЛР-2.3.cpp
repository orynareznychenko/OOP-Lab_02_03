#include <iostream>
#include "LongLong.h"

using namespace std;

int main() {
    cout << "=== 1. Object Creation (Constructors) ===" << endl;
    LongLong num1;                 // Default
    LongLong num2(0, 100);         // Init (High=0, Low=100)
    LongLong num3 = num2;          // Copy constructor

    cout << "num1 (default): " << num1 << endl;
    cout << "num2 (init)   : " << num2 << endl;
    cout << "num3 (copy)   : " << num3 << endl;

    cout << "\n=== 2. Array of objects ===" << endl;
    LongLong arr[2] = { LongLong(0, 10), LongLong(0, 20) };
    for (int i = 0; i < 2; i++) {
        cout << "arr[" << i << "] = " << arr[i] << endl;
    }

    cout << "\n=== 3. Input / Output and Assignment ===" << endl;
    LongLong num4;
    cout << "Please input num4:" << endl;
    cin >> num4;

    num1 = num4; // Operator =
    cout << "You entered: " << num4 << endl;
    cout << "Assigned to num1: " << num1 << endl;

    cout << "\n=== 4. Arithmetic Operations (+, *) ===" << endl;
    LongLong a(0, 500);
    LongLong b(0, 3);
    cout << "a = " << a << "\nb = " << b << endl;
    cout << "a + b = " << (a + b) << endl;
    cout << "a * b = " << (a * b) << endl;

    cout << "\n=== 5. Comparison Operations (<, >=, >) ===" << endl;
    cout << "a < b  : " << (a < b ? "True" : "False") << endl;
    cout << "a >= b : " << (a >= b ? "True" : "False") << endl;
    cout << "a > b  : " << (a > b ? "True" : "False") << endl;

    cout << "\n=== 6. Increment / Decrement ===" << endl;
    LongLong c(10, 20);
    cout << "Initial c: " << c << endl;
    cout << "Prefix ++c (modifies high): " << ++c << endl;
    cout << "Postfix c++ (modifies low) : " << c++ << " -> after: " << c << endl;

    cout << "\n=== 7. Class Size (#pragma pack) ===" << endl;
    cout << "Size of LongLong (without pack): " << sizeof(LongLong) << " bytes" << endl;
    cout << "Size of LongLongPacked (with pack): " << sizeof(LongLongPacked) << " bytes" << endl;

    return 0;
}