#include<iostream>
using namespace std;
int x=10;
namespace first
{
int x=10;
void show()
{
	cout<<x<<endl;
	
}
}
namespace second
{
	int x=20;
	void show()
	{
		cout<<x<<endl;
	}
}
class demo{
	public:
		void display();
	};
void demo::display(){
		cout<<"outside class";
	}
	int main()
	{
		int x=5;
		cout<<"local variable x="<<x;
		cout<<"global variable x="<<::x;
		first::show();
		second::show();
		demo d;
		d.display();
		
	}

