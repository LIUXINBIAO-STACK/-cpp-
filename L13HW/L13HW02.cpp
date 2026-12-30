#include <iostream>
using namespace std;
void Reverse(int *start,int *end)
{
	/**********   Begin   **********/

	

	
    while (start < end) {
        int t = *start;
        *start = *end;
        *end = t;
        start++;
        end--;
    }
	/**********   End   **********/
}

int main()
{
    int arr[30],n;
    cin >> n; 
    for(int s = 0;s < n;s++)  cin >> arr[s];
    Reverse(arr,arr + n - 1);
    for(int s =0;s < n;s++)  cout << arr[s] << " ";
    cout << endl;
}

