#include <iostream>
using namespace std;

struct rationalNumber{
    int fenzi; // 分子
    int fenmu; // 分母
};

// 函数rnAdd：两个有理数相加
// 参数：x,y-两个有理数
// 返回值：x+y的最简分数形式
rationalNumber rnAdd(rationalNumber x, rationalNumber y);

int main()
{
    char c;
    rationalNumber x, y, z;
    // 输入两个有理数
    cin >> x.fenzi >> c >> x.fenmu;
    cin >> y.fenzi >> c >> y.fenmu;
    z = rnAdd(x,y);     // 有理数相加
    // 输出相加的结果
    if(z.fenmu == 1)
        cout << z.fenzi << endl;
    else
        cout << z.fenzi << "/" << z.fenmu << endl;
    return 0;
}

// 请在此添加代码，实现函数rnAdd
/********** Begin *********/
rationalNumber rnAdd(rationalNumber x, rationalNumber y)
{
    rationalNumber z;
    z.fenzi = x.fenzi * y.fenmu + y.fenzi * x.fenmu;
    z.fenmu = x.fenmu * y.fenmu;
    int fz = z.fenzi, fm = z.fenmu;
    if (fm < 0) { fz = -fz; fm = -fm; }
    int a = fz < 0 ? -fz : fz, b = fm;
    while (b != 0) { int r = a % b; a = b; b = r; }
    int g = a;
    if (g == 0) { z.fenzi = 0; z.fenmu = 1; }
    else { z.fenzi = fz / g; z.fenmu = fm / g; }
    if (z.fenzi == 0) z.fenmu = 1;
    return z;
}
/********** End **********/

