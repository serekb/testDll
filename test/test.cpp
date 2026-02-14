#include "testDll.h"
#include "Date.h"
#include "CTime.h"
#include "DateTime.h"
#include <iostream>
using namespace std;

int main()
{
    Date d1 = Date( 24, 9, 2025 );
    Time t1 = Time( 12, 24, 37 );
    DateTime dt1 = DateTime( d1, t1 );
    cout << "Data = " << d1 << endl;
    cout << "Czas = " << t1 << endl;
    cout << "DatoCzas = " << dt1 << endl;
    return 0;
}
