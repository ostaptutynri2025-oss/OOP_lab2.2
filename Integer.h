#pragma once
#include <iostream>
#include <string>
using namespace std;

class Integer {
private:
    int value;

public:
    // Конструктори та деструктор
    Integer();                                  // за умовчанням
    Integer(int value);                         // ініціалізації
    Integer(const Integer& other);              // копіювання
    ~Integer();                                 // деструктор

    // Методи доступу (гетер та сетер)
    int getValue() const;
    void setValue(int value);

    // Приведення типу (до літерного рядка)
    operator string() const;

    // Перевантаження операції присвоєння
    Integer& operator=(const Integer& other);

    // Специфіка Варіанту 23
    Integer operator+(const Integer& other) const; // Бінарний + (як метод класу)
    friend Integer operator-(const Integer& obj);  // Унарний - (як дружня функція)

    // Потокові операції введення/виведення (дружні функції)
    friend istream& operator>>(istream& in, Integer& obj);
    friend ostream& operator<<(ostream& out, const Integer& obj);
};