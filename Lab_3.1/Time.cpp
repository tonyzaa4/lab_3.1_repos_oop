#include "Time.h"

Time::Time(int h, int m, int s) : Triad() {
    int th = h, tm = m, ts = s;

    while (ts > 59) { ts -= 60; tm++; }
    while (ts < 0) { ts += 60; tm--; }

    while (tm > 59) { tm -= 60; th++; }
    while (tm < 0) { tm += 60; th--; }

    while (th > 23) { th -= 24; }
    while (th < 0) { th += 24; }

    Triad::setFirst(th);
    Triad::setSecond(tm);
    Triad::setThird(ts);
}

Time::Time(const Time& r) : Triad(r) {}

void Time::setFirst(int h) {
    while (h > 23) { h -= 24; }
    while (h < 0) { h += 24; }
    Triad::setFirst(h);
}

void Time::setSecond(int m) {
    int th = getFirst();
    while (m > 59) { m -= 60; th++; }
    while (m < 0) { m += 60; th--; }
    setFirst(th);
    Triad::setSecond(m);
}

void Time::setThird(int s) {
    int tm = getSecond();
    int th = getFirst();

    while (s > 59) { s -= 60; tm++; }
    while (s < 0) { s += 60; tm--; }
    while (tm > 59) { tm -= 60; th++; }
    while (tm < 0) { tm += 60; th--; }

    setFirst(th);
    Triad::setSecond(tm);
    Triad::setThird(s);
}

void Time::incThird() { setThird(getThird() + 1); }
void Time::incSecond() { setSecond(getSecond() + 1); }
void Time::incFirst() { setFirst(getFirst() + 1); }

void Time::addSeconds(int n) { setThird(getThird() + n); }
void Time::addMinutes(int n) { setSecond(getSecond() + n); }

Time::operator string() const {
    stringstream ss;
    if (getFirst() < 10) ss << "0"; ss << getFirst() << ":";
    if (getSecond() < 10) ss << "0"; ss << getSecond() << ":";
    if (getThird() < 10) ss << "0"; ss << getThird();
    return ss.str();
}

ostream& operator<<(ostream& out, const Time& obj) {
    out << string(obj);
    return out;
}

istream& operator>>(istream& in, Time& obj) {
    int h, m, s;
    cout << "Enter hours: "; in >> h;
    cout << "Enter minutes: "; in >> m;
    cout << "Enter seconds: "; in >> s;

    Time temp(h, m, s);
    obj = temp;
    return in;
}