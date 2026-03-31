#pragma once
#include "Object.h"
#include <iostream>
#include <string>

using namespace std;

class FuzzyNumber : public Object {
private:
    double x, l, r;

public:
    FuzzyNumber(double center = 0, double left = 0, double right = 0);
    FuzzyNumber(const FuzzyNumber& other);
    ~FuzzyNumber();

    FuzzyNumber& operator=(const FuzzyNumber& other);

    operator string() const;

    FuzzyNumber& operator++();
    FuzzyNumber operator++(int);
    FuzzyNumber& operator--();
    FuzzyNumber operator--(int);

    friend FuzzyNumber operator+(const FuzzyNumber& a, const FuzzyNumber& b);
    friend FuzzyNumber operator*(const FuzzyNumber& a, const FuzzyNumber& b);

    friend ostream& operator<<(ostream& out, const FuzzyNumber& obj);
    friend istream& operator>>(istream& in, FuzzyNumber& obj);
};

