#include "pch.h"
#include "testDll.h"
#include "Date.h"

//Date::Date()
//{
//    setDate( 1, 1, 1990 );
//}
Date::Date( int d, int m , int y ) //nie moge dac wartosci domyslnych ale s¹ w date.h (1,1,1990)
{
    setDate( d, m, y );
}
Date::Date( const Date& d )
{
    *this = d;
}
Date& Date::operator = ( const Date& d )
{
    setDate( d.getDay(), d.getMonth(), d.getYear() );
    return *this;
}
Date::~Date()
{
}
void Date::setDate( int d, int m, int y ) // funkcja ma zasiêg date (jest obudwana struktur¹ Date)
{
    setDay( d );
    setMonth( m );
    setYear( y );
}

void Date::setDay( int d )
{
    //verify
    m_nDay = d;
}
void Date::setMonth( int m )
{
    if( m>0 && m<13 )
        m_nMonth = m;
    else
        cerr << "ERROR month out of range";
}
void Date::setYear( int y )
{
    m_nYear = y;
}

void Date::printDate()
{
    cout << getDay() << "/" << getMonth() << "/" << getYear();
}
void Date::readDate()
{
    int temp;
    char c; //separetor "/"
     cin >> temp >> c; setDay( temp );
     cin >> temp >> c; setMonth( temp );
     cin >> temp; setYear( temp );
}
istream& operator >> ( istream& in, Date& d ) //in, d parametry wyjsciowe
{
    int temp;
    char c; //separator

    in >> temp >> c; d.setDay( temp ); //d.mDay = temp;
    in >> temp >> c; d.setMonth(temp);
    in >> temp; d.setYear(temp);
    return in;
}
ostream& operator << ( ostream& out, const Date& d ) //d parametr wejsciowy
{
    out << d.getDay() << '/' << d.getMonth() << '/' << d.getYear();
    return out;
}
