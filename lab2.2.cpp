#include <iostream>
#include <string>
#include "Integer.h"
using namespace std;

#pragma pack(push,1)
class PackedInteger
{
private:
    int value;
};

#pragma pack(pop)

int main()
{
    cout << "Size without pack: " << sizeof(Integer) << endl;
    cout << "Size with pack(1): " << sizeof(PackedInteger) << endl;

    // Різні способи створення об'єктів
    Integer a;          // конструктор без аргументів
    Integer b(10);      // конструктор ініціалізації
    Integer c(b);       // копіювання

    cout << "a = " << a << endl;
    cout << "b = " << b << endl;
    cout << "c = " << c << endl;

    // Ввід
    cout << "Enter value for a: ";
    cin >> a;

    // Унарний мінус
    Integer d = -a;

    // ++
    ++b;

    // Присвоєння
    c = a;

    cout << "a = " << a << endl;
    cout << "d = -a = " << d << endl;
    cout << "b after ++ = " << b << endl;
    cout << "c = " << c << endl;

    // Перетворення в рядок
    string str = (string)a;
    cout << "String value of a: " << str << endl;

    // Масив об'єктів
    Integer arr[3] = { Integer(1), Integer(2), Integer(3) };

    cout << "Array: ";
    for (int i = 0; i < 3; i++)
        cout << arr[i] << " ";

   cout << endl;

    return 0;
}