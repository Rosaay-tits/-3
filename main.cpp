#include <iostream>
#include "Rational.h"
#include <clocale>
#include <Windows.h>

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "ukr");

    cout << "Створення об'єктів різними конструкторами:" << endl;

    Rational r1;
    cout << "r1 = ";
    r1.Display();
    cout << endl;

    Rational r2(5);
    cout << "r2 = ";
    r2.Display();
    cout << endl;

    Rational r3(3, 4);
    cout << "r3 = ";
    r3.Display();
    cout << endl;

    Rational r4(r3);
    cout << "r4 = ";
    r4.Display();
    cout << endl;

    cout << endl << "Масив об'єктів:" << endl;
    Rational arr[3] = { Rational(1, 2), Rational(2, 3), Rational(3, 4) };
    for (int i = 0; i < 3; i++) {
        cout << "arr[" << i << "] = ";
        arr[i].Display();
        cout << endl;
    }

    cout << endl << "Арифметичні операції:" << endl;
    Rational a(1, 3);
    Rational b(2, 5);

    cout << "a = ";
    a.Display();
    cout << endl;
    cout << "b = ";
    b.Display();
    cout << endl;

    Rational sum = a.add(b);
    cout << "Сума: ";
    sum.Display();
    cout << endl;

    Rational diff = a.sub(b);
    cout << "Рiзниця: ";
    diff.Display();
    cout << endl;

    Rational prod = a.mul(b);
    cout << "Добуток: ";
    prod.Display();
    cout << endl;

    Rational quot = a.div(b);
    cout << "Частка: ";
    quot.Display();
    cout << endl;

    cout << endl << "Порiвняння:" << endl;
    cout << "a == b: " << (a.equal(b) ? "так" : "нi") << endl;
    cout << "a > b: " << (a.greater(b) ? "так" : "нi") << endl;
    cout << "a < b: " << (a.less(b) ? "так" : "нi") << endl;

    return 0;
}