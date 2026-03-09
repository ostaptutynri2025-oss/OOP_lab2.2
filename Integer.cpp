#include "Integer.h"
#include <sstream>

using namespace std;

// Конструктор за умовчанням
Integer::Integer() : value(0) {}

// Конструктор ініціалізації
Integer::Integer(int value) {
    setValue(value);
}

// Конструктор копіювання
Integer::Integer(const Integer& other) : value(other.value) {}

// Деструктор (у цьому випадку порожній, оскільки немає динамічної пам'яті всередині класу)
Integer::~Integer() {}

// Константний метод зчитування
int Integer::getValue() const {
    return value;
}

// Метод запису
void Integer::setValue(int value) {
    // Для цілого числа підходить будь-яке значення типу int, 
    // тому додаткових обмежень (як-от > 0) тут не потрібно
    this->value = value;
}

// Перетворення у літерний рядок
Integer::operator string() const {
    stringstream ss;
    ss << value;
    return ss.str();
}

// Операція присвоєння
Integer& Integer::operator=(const Integer& other) {
    if (this != &other) {
        value = other.value;
    }
    return *this;
}

// Бінарна операція + (Метод класу)
Integer Integer::operator+(const Integer& other) const {
    return Integer(this->value + other.value);
}

// Унарна операція - (Зовнішня дружня функція)
Integer operator-(const Integer& obj) {
    return Integer(-obj.value);
}

// Потокове введення з клавіатури
istream& operator>>(istream& in, Integer& obj) {
    int temp;
    in >> temp;
    obj.setValue(temp); // Використовуємо сетер для дотримання інкапсуляції
    return in;
}

// Потокове виведення на екран
ostream& operator<<(ostream& out, const Integer& obj) {
    out << string(obj); // Використовується оператор приведення до рядка
    return out;
}