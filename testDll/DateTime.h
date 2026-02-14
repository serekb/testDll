#pragma once
#include "Date.h"
#include "CTime.h"
class TESTDLL_API DateTime : public Date, public Time
{
public:
    DateTime(int D = 14, int M = 10, int Y = 1990, int h = 0, int m = 0, int s = 0);
    DateTime( Date d, Time t );
    DateTime(const DateTime& dt);
    DateTime& operator = (const DateTime& dt);

    friend TESTDLL_API istream& operator >> (istream& in, DateTime& dt);
    friend TESTDLL_API ostream& operator << (ostream& out, const DateTime& dt);

    void setDateTime(int D, int M, int Y, int h, int m, int s);
};

