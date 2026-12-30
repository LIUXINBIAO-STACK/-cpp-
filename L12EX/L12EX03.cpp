#include <iomanip>
#include <iostream>

void  Obtain ( int [ ], int ) ; 	                          // prototypes here 
void  FindWarmest (  const int[ ],  int , int & ) ;
void  FindAverage  (  const int[ ],  int , int & ) ;
void  Print (   const int [ ], int ) ;

using  namespace  std ;

int main (  )
{
    int    temp[31] ;	 // array to hold up to 31 temperatures
    int    numDays ;
    int    average ;
    int    hottest ;
    int    m ;
	//cout  <<  "How many daily temperatures? " ;
    cin  >>  numDays ;
    Obtain( temp, numDays ) ;    // call passes value of numDays and 
			              // address of array temp to function
    cout  <<  numDays  <<  " temperatures"  << endl ;
    Print ( temp, numDays ) ;
	
    FindAverage ( temp, numDays, average ) ;
    FindWarmest ( temp, numDays, hottest ) ;

    cout  <<  endl  <<  "Average was:  " << average  << endl ;
    cout  <<  "Highest was:  "  << hottest  << endl ;

    return 0 ;
}
void Obtain (  /* out */  int  temp [ ] ,
	             /* in */  int  number  )	
// Has user enter number temperature values at keyboard
// Precondition:
//    number is assigned  &&  number > 0
// Postcondition:
//    temp [ 0 . . number -1 ]  are assigned
{
    int  m;
    for ( m = 0 ; m < number;  m++ )
	{
//   		cout << "Enter a temperature : " ;
        cin >>  temp [m] ;
    }
}
void Print (  /* in */    const int  temp [ ] ,
	          /* in */  int  number  )	
// Prints number  temperature values to screen
// Precondition:
//    number is assigned  &&  number > 0
//    temp [0 . . number -1 ] are assigned
// Postcondition:
//    temp [ 0 . . number -1 ]  have been printed 5 to a line
{
    int  m;
    cout  <<   "You entered: " ;
    for ( m = 0 ; m < number;  m++ )
    {   
        if  ( m % 5 == 0 )
            cout  <<  endl ;
   		cout  <<  setw(7) << temp [m] ;
    }
}

//此处给出函数 FindAverage、FindWarmest 的实现 
/********** Begin *********/






void FindAverage(const int temp[], int number, int &avg)
{
    int sum = 0;
    for (int m = 0; m < number; m++)
        sum += temp[m];
    avg = (int)(sum / (double)number + 0.5);
}

void FindWarmest(const int temp[], int number, int &hottest)
{
    hottest = temp[0];
    for (int m = 1; m < number; m++)
        if (temp[m] > hottest) hottest = temp[m];
}
/********** End **********/

