#include <string>
#include <iostream>
using namespace std;

class People
{
	public:
		string Name;
		void PrintName();
};

void People::PrintName()
{
    cout << "姓名：" << Name << endl;
}

/**********  Begin **********/
//公有继承 People




class Student : public People
{
public:
    int SID;
    void PrintSID();
};
/**********  End **********/

void Student::PrintSID()
{
    /********* Begin *********/
    //输出 SID

    
    cout << "学号：" << SID << endl;
    /********* End *********/
}

void Set(int sid,string name,Student *ptr)
{
    /********* Begin *********/

    
    
    ptr->SID = sid;
    ptr->Name = name;
    /********* End *********/
}

int main()
{
	int id; 
	string name;
	cin >> id >> name ;
    Student st;
    Set(id,name,&st);
    st.PrintSID();
	st.PrintName();
}

