#include "Integer.h"
using namespace std;

// Конструктор без аргументів
Integer::Integer()
{
    value = 0;
}

// Конструктор ініціалізації
Integer::Integer(int v)
{
    SetValue(v);
}

// Конструктор копіювання
Integer::Integer(const Integer& i)
{
    value = i.value;
}

// Деструктор
Integer::~Integer()
{
}

// Метод читання
int Integer::GetValue() const
{
    return value;
}

// Метод запису
void Integer::SetValue(int v)
{
    value = v;
}

// Унарний мінус
Integer Integer::operator-() const
{
    return Integer(-value);
}

// Оператор присвоєння
Integer& Integer::operator=(const Integer& other)
{
    if (this != &other)
    {
        value = other.value;
    }
    return *this;
}

// Перетворення в рядок
Integer::operator std::string() const
{
    return std::to_string(value);
}

// Оператор ++ (дружня функція)
Integer operator++(Integer& obj)
{
    obj.value++;
    return obj;
}

// Ввід
std::istream& operator>>(std::istream& in, Integer& obj)
{
    int temp;
    in >> temp;
    obj.SetValue(temp);
    return in;
}

// Вивід
std::ostream& operator<<(std::ostream& out, const Integer& obj)
{
    out << obj.value;
    return out;
}