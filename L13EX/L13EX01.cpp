#include <iostream>
using namespace std;

/********** Begin *********/





void swap(int *p1, int *p2)
{
    int tmp = *p1;
    *p1 = *p2;
    *p2 = tmp;
}
/********** End **********/

int main()
{
     int a =5 , b =9;
     int *p1, *p2;
     
     p1 = &a;
     p2 = &b;
	
     swap( p1, p2 );

     cout<< "a = " <<a<< " b = " << b ;

     return 0;  
}

