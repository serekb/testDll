#ifndef DATE_H
#define DATE_H

#include <iostream>
using namespace std;

//jest to klasa w które CA£Y interfejs jet publiczny
class TESTDLL_API Date
{
private:
    int m_nDay; //m - member
    int m_nMonth;
    int m_nYear;
public:
    //construction
    //konstruktor to funkcja bez typu
    //musi mie t¹ sam¹ nazwê co klasa
    //mo¿e byc wiele konstruktorów - ró¿ni¹ sie parametrami
    //Date();
    Date( const Date& d );
    ~Date();
    Date( int d =1, int m=1, int y=1990 ); //konstruktor z parametrami
    Date& operator = ( const Date& d ); //d1 = d2; == d1.operator = ( d2 );

    friend TESTDLL_API istream& operator >> ( istream& in, Date& d ); //in, d parametry wyjsciowe
    friend TESTDLL_API ostream& operator << ( ostream& out, const Date& d ); //d parametr wejsciowy

    void setDate( int d, int m, int y );

    void setDay( int d );
    void setMonth( int m );
    void setYear( int y );
public:
    int getDay() const;
    int getMonth() const;//nie modyfikuje stanu obiektu dla którego jest wykonywana
    int getYear() const;

    void printDate();
    void readDate();

};
//INLINE FUNCTION
inline int Date::getDay() const
{
    return m_nDay;
}
inline int Date::getMonth() const
{
    return m_nMonth;
}
inline int Date::getYear() const
{
    return m_nYear;
}




#endif
