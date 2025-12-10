#include "Rational.h"
#include <iostream>
#include <sstream>
#include <cmath>
using namespace std;

int Rational::gcd(int a, int b) {
    a = abs(a);
    b = abs(b);
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

void Rational::reduce() {
    if (denominator == 0) return;
    int common = gcd(numerator, denominator);
    numerator /= common;
    denominator /= common;
    if (denominator < 0) {
        numerator = -numerator;
        denominator = -denominator;
    }
}


Rational::Rational() : numerator(0), denominator(1) {
    cout << "Конструктор за замовчуванням викликаний (0/1)" << endl;
}

Rational::Rational(int num) : numerator(num), denominator(1) {
    cout << "Конструктор з одним параметром викликаний ("
        << num << "/1)" << endl;
}

Rational::Rational(int num, int den) : numerator(num), denominator(den) {
    if (denominator == 0) {
        cout << "Попередження: знаменник 0. Встановлено 1." << endl;
        denominator = 1;
    }
    reduce();
    cout << "Конструктор з двома параметрами викликаний ("
        << numerator << "/" << denominator << ")" << endl;
}

Rational::Rational(const Rational& other)
    : numerator(other.numerator), denominator(other.denominator) {
    cout << "Конструктор копіювання викликаний ("
        << numerator << "/" << denominator << ")" << endl;
}

Rational::~Rational() {
    cout << "Деструктор викликаний для дробу "
        << numerator << "/" << denominator << endl;
}

void Rational::Init(int num, int den) {
    numerator = num;
    denominator = den;
    if (denominator == 0) denominator = 1;
    reduce();
}

void Rational::Read() {
    cout << "Введiть чисельник: ";
    cin >> numerator;
    cout << "Введiть знаменник: ";
    cin >> denominator;
    if (denominator == 0) {
        cout << "Знаменник не може бути 0. Встановлено 1." << endl;
        denominator = 1;
    }
    reduce();
}

void Rational::Display() const {
    cout << numerator << "/" << denominator;
}

string Rational::toString() const {
    stringstream ss;
    ss << numerator << "/" << denominator;
    return ss.str();
}

Rational Rational::add(const Rational& other) const {
    int num = numerator * other.denominator + other.numerator * denominator;
    int den = denominator * other.denominator;
    Rational result(num, den);
    return result;
}

Rational Rational::sub(const Rational& other) const {
    int num = numerator * other.denominator - other.numerator * denominator;
    int den = denominator * other.denominator;
    Rational result(num, den);
    return result;
}

Rational Rational::mul(const Rational& other) const {
    int num = numerator * other.numerator;
    int den = denominator * other.denominator;
    Rational result(num, den);
    return result;
}

Rational Rational::div(const Rational& other) const {
    int num = numerator * other.denominator;
    int den = denominator * other.numerator;
    Rational result(num, den);
    return result;
}

bool Rational::equal(const Rational& other) const {
    return numerator * other.denominator == other.numerator * denominator;
}

bool Rational::greater(const Rational& other) const {
    return numerator * other.denominator > other.numerator * denominator;
}

bool Rational::less(const Rational& other) const {
    return numerator * other.denominator < other.numerator * denominator;
}
