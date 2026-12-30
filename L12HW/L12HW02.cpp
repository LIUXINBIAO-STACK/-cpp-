#include <iostream>
using namespace std;
int main()
{
    int i, j, t;
    // 定义标签表，bq[i]存放标签i出现的次数,开始都是0次
    int bq[1001] = {0};
    int N, K; // 分别接收输入的点赞文章数、文章标签数
    
// 请在此添加代码，通过统计朋友圈点赞，统计个人爱好功能
/********** Begin *********/
 






    cin >> N;
    for (i = 0; i < N; i++) {
        cin >> K;
        for (j = 0; j < K; j++) {
            cin >> t;
            bq[t]++;
        }
    }
    int maxTag = 0, maxCount = 0;
    for (t = 1; t <= 1000; t++) {
        if (bq[t] > maxCount || (bq[t] == maxCount && t > maxTag)) {
            maxCount = bq[t];
            maxTag = t;
        }
    }
    cout << maxTag << " " << maxCount << endl;
/********** End **********/

    return 0;
}


