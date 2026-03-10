#pragma once
#include <iostream>
#include <string>

class Integer
{
private:
    int value;

public:
    // Конструктори
    Integer();                 // без аргументів
    Integer(int v);            // ініціалізації
    Integer(const Integer& i); // копіювання

    // Деструктор
    ~Integer();

    // Методи доступу
    int GetValue() const;
    void SetValue(int v);

    // Унарна операція -
    Integer operator-() const;

    // Оператор присвоєння
    Integer& operator=(const Integer& other);

    // Перетворення в рядок
    operator std::string() const;

    // Дружні функції
    friend Integer operator++(Integer& obj); // префіксний ++
    friend std::istream& operator>>(std::istream& in, Integer& obj);
    friend std::ostream& operator<<(std::ostream& out, const Integer& obj);
};