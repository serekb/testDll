#include "pch.h"
#include "testDll.h"
#include "DateTime.h"
DateTime::DateTime(int D, int M, int Y, int h, int m, int s)
    : Date(D, M, Y), Time(h, m, s) {}
DateTime::DateTime( Date d, Time t ) : Date(d), Time(t) {}
DateTime::DateTime(const DateTime& dt) : Date((Date&)dt), Time((const Time&)dt) {}
DateTime& DateTime::operator = (const DateTime& dt)
{
    (Date&)*this = (Date&)dt;
    *(Time*)this = (const Time&)dt;
    return *this;
}

istream& operator >> (istream& in, DateTime& dt)
{
    in >> (Date&)dt;
    in >> (Time&)dt;
    return in;
}
ostream& operator << (ostream& out, const DateTime& dt)
{
    out << (Date&)dt << " --- " << (const Time&)dt;
    return out;
}

void DateTime::setDateTime(int D, int M, int Y, int h, int m, int s)
{
    setDate(D, M, Y);
    setTime(h, m, s);
}

