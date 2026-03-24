#include "Triad.h"

Triad::Triad(int f, int s, int t) : first(f), second(s), third(t) {}
Triad::Triad(const Triad& r) : first(r.first), second(r.second), third(r.third) {}

void Triad::incFirst() { first++; }
void Triad::incSecond() { second++; }
void Triad::incThird() { third++; }

Triad::operator string() const {
    stringstream ss;
    ss << "(" << first << ", " << second << ", " << third << ")";
    return ss.str();
}

ostream& operator<<(ostream& out, const Triad& obj) {
    out << string(obj);
    return out;
}

istream& operator>>(istream& in, Triad& obj) {
    cout << "Enter first number: "; in >> obj.first;
    cout << "Enter second number: "; in >> obj.second;
    cout << "Enter third number: "; in >> obj.third;
    return in;
}