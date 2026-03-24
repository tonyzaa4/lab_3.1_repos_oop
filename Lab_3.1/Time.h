#pragma once
#include "Triad.h"

class Time : public Triad {
public:
    Time(int h = 0, int m = 0, int s = 0);
    Time(const Time& r);

    void setFirst(int h);
    void setSecond(int m);
    void setThird(int s);

    // Перевизначені методи збільшення полів на 1
    void incFirst();
    void incSecond();
    void incThird();

    void addMinutes(int n);
    void addSeconds(int n);

    operator string() const;

    friend ostream& operator<<(ostream& out, const Time& obj);
    friend istream& operator>>(istream& in, Time& obj);
};