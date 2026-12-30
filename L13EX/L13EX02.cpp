#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

/********** Begin *********/






void GetRoots(double a, double b, double c, double* proot1, double* proot2)
{
    double delta = b * b - 4 * a * c;
    double sd = sqrt(delta);
    *proot1 = (-b + sd) / (2 * a);
    *proot2 = (-b - sd) / (2 * a);
}
/********** End **********/

int main() 
{
    double root1, root2;
	double a,b,c;
	cin>>a>>b>>c;
    //通过调用GetRoots，可获得两个值root1和root2 
    GetRoots( a, b, c, &root1, &root2 );

    cout<< "root1 = " <<fixed<<setprecision(4)<<root1 << endl;
    cout<< "root2 = " <<fixed<<setprecision(4)<<root2 << endl;

     return 0;
}

