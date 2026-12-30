class Rectangle
{
	private:
        int height;
        int width;
    public:
        void Set(int h,int w);
        int GetArea();
};
//在此处实现Rectangle类中的各个成员函数 
/********* Begin *********/




void Rectangle::Set(int h, int w) { height = h; width = w; }
int Rectangle::GetArea() { return height * width; }
/********* End *********/

#include <iostream>
using namespace std;

int main()
{
	int h,w;
	cin >> h >> w ;
	Rectangle rect;
    rect.Set(h,w);
    cout<<"长方形的面积为："<<rect.GetArea()<<endl;
}
