#include<iostream>
#include<string>
using namespace std;

class Student
{
public:
    int SID;
    string Name;
    Student();
    Student(int sid,string name);
    ~Student();
};

//在此处定义成员函数
/********* Begin *********/





Student::Student() { SID = 0; Name = "王小明"; }
Student::Student(int sid, string name) { SID = sid; Name = name; }
Student::~Student() { cout << "析构 Student 对象: " << SID << " " << Name << endl; }
/********* End *********/

int main()
{
	int i,j,k;
	string name1,name2,name3;
    cin >> i >> name1;
	cin >> j >> name2;
	cin >> k >> name3;
	Student st1(i,name1);
	Student st2(j,name2);
	Student st3(k,name3);
    {
        Student st;
    }
}
