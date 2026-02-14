#include "pch.h"
#include "testDll.h"
#include "CTime.h"
Time::Time(int h, int m, int s)
{
    setTime(h, m, s);
}

void Time::setTime(int h, int m, int s) // funkcja ma zasiêg date (jest obudwana struktur¹ Date)
{
    setHour(h);
    setMinute(m);
    setSecond(s);
}

void Time::setHour(int h)
{
    if(h > -1 && h < 24)
        mHour = h;
    else
        cerr << "ERROR hour out of range";
}
void Time::setMinute(int m)
{
    if(m > -1 && m < 60)
        mMin = m;
    else
        cerr << "ERROR minute out of range";
}
void Time::setSecond(int s)
{
    if(s > -1 && s < 60)
        mSec = s;
    else
        cerr << "ERROR seconds out of range";
}
Time::Time(const Time& t)
{
    //ptr = NULL;
    *this = t;
}
Time& Time::operator = (const Time& t)
{
    //if( !ptr ) allokowac
    setTime(t.getHour(), t.getMinute(), t.getSecond());
    return *this;
}

void Time::printTime()
{
    cout << getHour() << ":" << getMinute() << ":" << getSecond();
}
void Time::readTime()
{
    int temp;
    char c; //separator "/"
    cin >> temp >> c; setHour(temp);
    cin >> temp >> c; setMinute(temp);
    cin >> temp; setSecond(temp);
}
istream& operator >> (istream& in, Time& t) //in, d parametry wyjsciowe
{
    int temp;
    char c; //separator

    in >> temp >> c; t.setHour(temp); //d.mDay = temp;
    in >> temp >> c; t.setMinute(temp);
    in >> temp; t.setSecond(temp);
    return in;
}
ostream& operator << (ostream& out, const Time& t) //d parametr wejsciowy
{
    out << t.getHour() << ':' << t.getMinute() << ':' << t.getSecond();
    return out;
}
