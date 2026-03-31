#include "FuzzyNumber.h"
#include <sstream>

FuzzyNumber::FuzzyNumber(double center, double left, double right) : Object(), x(center), l(left), r(right) {}

FuzzyNumber::FuzzyNumber(const FuzzyNumber& other) : Object(other), x(other.x), l(other.l), r(other.r) {}

FuzzyNumber::~FuzzyNumber() {}

FuzzyNumber& FuzzyNumber::operator=(const FuzzyNumber& other) {
    if (this != &other) {
        x = other.x;
        l = other.l;
        r = other.r;
    }
    return *this;
}

FuzzyNumber::operator string() const {
    stringstream ss;
    ss << "Fuzzy(" << x - l << ", " << x << ", " << x + r << ")";
    return ss.str();
}

FuzzyNumber& FuzzyNumber::operator++() { x++; return *this; }
FuzzyNumber FuzzyNumber::operator++(int) { FuzzyNumber temp(*this); x++; return temp; }
FuzzyNumber& FuzzyNumber::operator--() { x--; return *this; }
FuzzyNumber FuzzyNumber::operator--(int) { FuzzyNumber temp(*this); x--; return temp; }

FuzzyNumber operator+(const FuzzyNumber& a, const FuzzyNumber& b) {
    return FuzzyNumber(a.x + b.x, a.l + b.l, a.r + b.r);
}

FuzzyNumber operator*(const FuzzyNumber& a, const FuzzyNumber& b) {
    double newX = a.x * b.x;
    double newL = b.x * a.l + a.x * b.l + a.l * b.l;
    double newR = a.x * b.r + b.x * a.r + a.r * b.r;
    return FuzzyNumber(newX, newL, newR);
}

ostream& operator<<(ostream& out, const FuzzyNumber& obj) {
    return out << (string)obj;
}

istream& operator>>(istream& in, FuzzyNumber& obj) {
    cout << "¬ведiть x (центр): "; in >> obj.x;
    cout << "¬ведiть l (лiва вiдстань): "; in >> obj.l;
    cout << "¬ведiть r (права вiдстань): "; in >> obj.r;
    return in;
}
