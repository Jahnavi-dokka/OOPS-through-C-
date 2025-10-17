#include<iostream>
using namespace std;
class student{
	private:
		int roll;
		string name;
		public:
			student(int r,string n)
			{
				roll=r;
				name=n;
			}
			friend void show(student s);
};
void show(student s){
	cout<<s.roll<<endl;
	cout<<s.name<<endl;
	
}
int main()
{
	student s1(106,"janu");
	show(s1);
}

