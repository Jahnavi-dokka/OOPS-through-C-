#include<iostream>
using namespace std;
int multiply(int a=2,int b=3,int c=4)
{
	return a*b*c;
}
class student{
	private:
		int id;
		protected:
				string department;
			public:
			string name;
			void setdata(int r,string dep,string n)
			{
				id=r;
				department=dep;
				name=n;
			}
			void show()
			{
				cout<<"roll"<<id;
				cout<<"dep"<<department;
				cout<<"name"<<name;
			}
			
};
int main()
{
	cout<<multiply()<<endl;
	cout<<multiply(2)<<endl;
	student s;
	s.setdata(106,"cse","jaanu");
	s.show();
}
