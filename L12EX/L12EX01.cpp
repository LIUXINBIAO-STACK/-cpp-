#include <iostream>
using namespace std;

int main()
{
    int n, a[30], i;     // 定义变量及数组，n-销售额个数，a-销售额
    cin >> n;     // 输入销售额数量，n <= 30
    // 输入n个销售额，分别存入a[0]到a[n-1]
    for(i = 0; i < n; i++)
        cin >> a[i];

    // 请在此添加代码，计算并输出销售额的波动情况
    /********** Begin *********/

    


    
    for (i = 1; i < n; i++) {
        if (i > 1) cout << " ";
        cout << a[i] - a[i-1];
    }
    cout << endl;
    /********** End **********/

    return 0;
}

