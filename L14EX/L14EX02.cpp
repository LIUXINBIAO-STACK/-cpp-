#include <string>
#include <iostream>

using namespace std;

class Wolf
{
	//狼类成员的声明
	public:
		string Name;
		int Shape;
		void PrintState();
};
//狼类成员的定义
void Wolf::PrintState()
{
    cout << "姓名：" << Name << "，爪子锋利度为：" << Shape << endl;
}

class Human
{
	//人类成员的声明
	public:
		string Name;
		int Intell;
		void PrintState();
};
//人类成员的定义
void Human::PrintState()
{
    cout << "姓名：" << Name << "，智力为：" << Intell << endl;
}

/********* Begin *********/






class Werewolf : public Wolf, public Human
{
public:
    void SetName(string name) { Wolf::Name = name; Human::Name = name; }
    void SetState(int shape, int intell) { Shape = shape; Intell = intell; }
    void PrintAllState() { Wolf::PrintState(); Human::PrintState(); }
};
/********* End *********/

int main()
{
	int i,j;
	string name;
	cin >> i >> j >> name;
    Werewolf ww;
    ww.SetName(name);
    ww.SetState(i,j);
    ww.PrintAllState();
}
