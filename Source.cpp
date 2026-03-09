#include <iostream>
#include "Integer.h"

using namespace std;

// Структура для демонстрації #pragma pack(1)
#pragma pack(push, 1)
class IntegerPacked {
    int value;
};
#pragma pack(pop)

int main() {
    // 1. Демонстрація розміру
    cout << "--- Size of objects ---" << endl;
    cout << "Size of Integer class: " << sizeof(Integer) << " bytes" << endl;
    cout << "Size of Integer class (#pragma pack(1)): " << sizeof(IntegerPacked) << " bytes\n" << endl;

    // 2. Демонстрація конструкторів
    cout << "--- Constructors ---" << endl;
    Integer i1;
    cout << "Default constructor (i1): " << i1 << endl;

    Integer i2(42);
    cout << "Initialization constructor (i2): " << i2 << endl;

    Integer i3 = i2;
    cout << "Copy constructor (i3 = i2): " << i3 << endl;

    // 3. Операція присвоєння
    cout << "\n--- Assignment Operator ---" << endl;
    i1 = i3;
    cout << "After assignment (i1 = i3): i1 = " << i1 << endl;

    // 4. Демонстрація варіанту 23 (Бінарний + та Унарний -)
    cout << "\n--- Variant 23 Operations ---" << endl;
    Integer i4(15);
    Integer i5(25);
    cout << "i4 = " << i4 << ", i5 = " << i5 << endl;

    Integer sum = i4 + i5; // Виклик методу класу
    cout << "Binary + as class method (i4 + i5): " << sum << endl;

    Integer neg = -i4; // Виклик дружньої функції
    cout << "Unary - as friend function (-i4): " << neg << endl;

    // 5. Демонстрація введення
    cout << "\n--- Keyboard Input ---" << endl;
    Integer i_input;
    cout << "Enter an integer: ";
    cin >> i_input;
    cout << "You entered: " << i_input << endl;

    // 6. Демонстрація масивів
    cout << "\n--- Arrays of objects ---" << endl;

    // Статичний масив
    Integer arr[2];
    arr[0].setValue(100);
    arr[1].setValue(200);
    cout << "Static array:" << endl;
    cout << "arr[0] = " << arr[0] << ", arr[1] = " << arr[1] << endl;

    // Динамічний масив
    Integer* d_arr = new Integer[2]{ Integer(300), Integer(400) };
    cout << "Dynamic array:" << endl;
    cout << "d_arr[0] = " << d_arr[0] << ", d_arr[1] = " << d_arr[1] << endl;

    delete[] d_arr; // Виклик деструкторів для динамічного масиву

    return 0;
}