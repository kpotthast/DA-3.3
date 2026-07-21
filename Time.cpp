#include "Time.h"

Time::Time() : Time(0, 0, 0, 0)
{

}

Time::Time(int d, int h, int m, int s) {
    days = d;
    hours = h;
    minutes = m;
    seconds = s;
}

Time::Time(int h, int m, int s) : Time(0, h, m, s)
{

}

Time::Time(int h, int m) : Time(0, h, m, 0)
{

}

// Copy constructor
Time::Time(const Time& obj)
{
    days = obj.days;
    hours = obj.hours;
    minutes = obj.minutes;
    seconds = obj.seconds;
}

// --- Getters ---

int Time::getDays() const
{
    return days;
}

int Time::getHours() const
{
    return hours;
}

int Time::getMinutes() const
{
    return minutes;
}

int Time::getSeconds() const
{
    return seconds;
}

void Time::setDays(int d)
{
    days = d;
}

void Time::setHours(int h)
{
    hours = h;
}

void Time::setMinutes(int m)
{
    minutes = m;
}

void Time::setSeconds(int s)
{
    seconds = s;
}

void Time::normalize()
{
    // 1. Normalize seconds
    while (seconds >= 60)
    {
        seconds -= 60;
        minutes++;
    }

    while (seconds < 0)
    {
        seconds += 60;
        minutes--;
    }

    // 2. Normalize minutes
    while (minutes >= 60)
    {
        minutes -= 60;
        hours++;
    }

    while (minutes < 0)
    {
        minutes += 60;
        hours--;
    }

    // 3. Normalize hours
    while (hours >= 24)
    {
        hours -= 24;
        days++;
    }

    while (hours < 0)
    {
        hours += 24;
        days--;
    }
}

// Overloaded Assignment Operator
Time& Time::operator=(const Time& right)
{
    if (this != &right)
    {
        days = right.days;
        hours = right.hours;
        minutes = right.minutes;
        seconds = right.seconds;
    }
    return *this;
}

// Overloaded Addition (+) Operator
Time Time::operator+(const Time& right) const
{
    // Sum all corresponding components
    int totalDays = days + right.days;
    int totalHours = hours + right.hours;
    int totalMinutes = minutes + right.minutes;
    int totalSeconds = seconds + right.seconds;

    Time result(totalDays, totalHours, totalMinutes, totalSeconds);
    result.normalize();

    return result;
}

// Overloaded Subtraction (-) Operator
Time Time::operator-(const Time& right) const
{
    // Subtract all corresponding components
    int totalDays = days - right.days;
    int totalHours = hours - right.hours;
    int totalMinutes = minutes - right.minutes;
    int totalSeconds = seconds - right.seconds;

    Time result(totalDays, totalHours, totalMinutes, totalSeconds);
    result.normalize();

    return result;

}

// Check if two Time objects are exactly equal
bool Time::operator==(const Time& right) const
{
    return (days == right.days && hours == right.hours &&
        minutes == right.minutes && seconds == right.seconds);
}

// Check if this Time is less than the right Time
bool Time::operator<(const Time& right) const
{
    if (days != right.days)
        return days < right.days;
    if (hours != right.hours)
        return hours < right.hours;
    if (minutes != right.minutes)
        return minutes < right.minutes;
    return seconds < right.seconds;
}

// Check if this Time is greater than the right Time
bool Time::operator>(const Time& right) const
{
    if (days != right.days)
        return days > right.days;
    if (hours != right.hours)
        return hours > right.hours;
    if (minutes != right.minutes)
        return minutes > right.minutes;
    return seconds > right.seconds;
}

// Check if this Time is less than or equal to the right Time
bool Time::operator<=(const Time& right) const
{
    return (*this < right || *this == right);
}

// Check if this Time is greater than or equal to the right Time
bool Time::operator>=(const Time& right) const
{
    return (*this > right || *this == right);
}

// Overloaded << Operator 
ostream& operator<<(ostream& out, const Time& t)
{
    out << t.days << "d " << t.hours << "h " << t.minutes << "m " << t.seconds << "s";
    return out;
}

// Conversion operator to automatically cast Time to an int (total seconds)
Time::operator int() const
{
    int totalSeconds = (days * 86400) + (hours * 3600) + (minutes * 60) + seconds;
    return totalSeconds;
}

