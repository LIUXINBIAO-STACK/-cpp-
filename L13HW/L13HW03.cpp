#include <iostream>
#include <string>
#include <cstring>
using namespace std;

bool IsReverse(const char *str);
int main( )
{
	string s;
	getline(cin,s);
	if (IsReverse(s.c_str()))
		cout<<"Yes!"<<endl;
	else
		cout<<"No!"<<endl;
    return 0;
}
/*p判断字符指针str指向的字符串是否"回文"，并返回是否“回文”的标志：
- 返回 true 时，表示str指向的字符串是回文。
- 返回 false 时，表示str指向的字符串不是回文。
*/
bool IsReverse(const char *str)
{
/**********   Begin   **********/





    const char *left = str;
    const char *right = str + strlen(str) - 1;
    while (left < right) {
        if (*left != *right) return false;
        left++;
        right--;
    }
    return true;
/**********   End   **********/
}

