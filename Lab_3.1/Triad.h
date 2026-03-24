#pragma once
#include <iostream>
#include <string>
#include <sstream>

using namespace std;

class Triad {
private:
    int first;
    int second;
    int third;

public:
    Triad(int f = 0, int s = 0, int t = 0);
    Triad(const Triad& r);

    int getFirst() const { return first; }
    int getSecond() const { return second; }
    int getThird() const { return third; }

    void setFirst(int f) { first = f; }
    void setSecond(int s) { second = s; }
    void setThird(int t) { third = t; }

    // Методи збільшення полів на 1
    void incFirst();
    void incSecond();
    void incThird();

    operator string() const;

    friend ostream& operator<<(ostream& out, const Triad& obj);
    friend istream& operator>>(istream& in, Triad& obj);
};