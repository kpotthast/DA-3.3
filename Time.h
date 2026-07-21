#pragma once
#include <iostream>

using namespace std;

class Time
{
private:
    int days;
    int hours;
    int minutes;
    int seconds;

public:

    // Constructors
    Time();
    Time(int d, int h, int m, int s);
    Time(int h, int m, int s);
    Time(int h, int m);

    // Copy constructor
    Time(const Time& obj);

    // Getters
    int getDays() const;
    int getHours() const;
    int getMinutes() const;
    int getSeconds() const;

    //Setters
    void setDays(int d);
    void setHours(int h);
    void setMinutes(int m);
    void setSeconds(int s);

    void normalize();

    // Overloaded Assignment Operator
    Time& operator=(const Time& right);

    // Overloaded Arithmetic Operators
    Time operator+(const Time& right) const;
    Time operator-(const Time& right) const;

    // Overloaded Relational Operators
    bool operator==(const Time& right) const;
    bool operator<(const Time& right) const;
    bool operator>(const Time& right) const;
    bool operator<=(const Time& right) const;
    bool operator>=(const Time& right) const;

    // Overloaded Stream Insertion Operator
    friend ostream& operator<<(ostream& out, const Time& t);

    // Type Conversion Operator to convert Time to total seconds
    operator int() const;
};
