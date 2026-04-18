#include <iostream>
#include "Fraction.h"
using namespace std;

int main() {
    try {
        Fraction a(2, 5000);
        Fraction b("3.2500");
        Fraction c = a + b;

        cout << "a = " << a << endl;
        cout << "b = " << b << endl;
        cout << "c = a + b = " << c << endl;

        c *= a;
        cout << "c *= a -> " << c << endl;

        ++c;
        cout << "++c = " << c << endl;

        c--;
        cout << "c-- = " << c << endl;

        // масив
        Fraction arr[2] = { a, b };

        cout << "\nArray:\n";
        for (int i = 0; i < 2; i++)
            cout << arr[i] << endl;

        cout << "\nObject count: " << Object::getCount() << endl;

        // sizeof
#pragma pack(push, 1)
        cout << "Size with pack(1): " << sizeof(Fraction) << endl;
#pragma pack(pop)

        cout << "Size normal: " << sizeof(Fraction) << endl;
    }
    catch (exception& e) {
        cout << "Exception: " << e.what() << endl;
    }

    return 0;
}