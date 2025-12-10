#pragma once
#include <string>

class Rational
{
private:
    int numerator;
    int denominator;
    void reduce();
    int gcd(int a, int b);

public:
    
    Rational();                          
    Rational(int num);                   
    Rational(int num, int den);   
    Rational(const Rational& other);     

  
    ~Rational();

   
    void Init(int num, int den);
    void Read();
    void Display() const;
    std::string toString() const;

    Rational add(const Rational& other) const;
    Rational sub(const Rational& other) const;
    Rational mul(const Rational& other) const;
    Rational div(const Rational& other) const;

   
    bool equal(const Rational& other) const;
    bool greater(const Rational& other) const;
    bool less(const Rational& other) const;

    int getNumerator() const { return numerator; }
    int getDenominator() const { return denominator; }
};

