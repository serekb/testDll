#pragma once

#include <iostream>
using namespace std;

class TESTDLL_API Time
{
private:
    int mHour; //m - member
    int mMin;
    int mSec;
public:
    //Time();
    Time(const Time& t);
    Time(int h = 00, int m = 00, int s = 00); //konstruktor z parametrami
    Time& operator = (const Time& t);

    friend TESTDLL_API istream& operator >> (istream& in, Time& t); //in, d parametry wyjsciowe
    friend TESTDLL_API ostream& operator << (ostream& out, const Time& t); //d parametr wejsciowy

    void setTime(int h, int m, int s);
    void setHour(int h);
    void setMinute(int m);
    void setSecond(int s);
public:
    int getHour() const;
    int getMinute() const;
    int getSecond() const;

    void printTime();
    void readTime();
};

inline int Time::getHour() const
{
    return mHour;
}
inline int Time::getMinute() const
{
    return mMin;
}
inline int Time::getSecond() const
{
    return mSec;
}


