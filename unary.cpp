#include<iostream>
using namespace std;
class Binary{
	private:
		int x,y,z;
		public:
			void get(){
				x=10;
				y=-20;
				z=-30;
			}
			void show(){
				cout<<x<<y<<z;
			}
			void operator +(){
				x=+x;
				y=+y;
				z=+z;
			}
};
int main()
{
	Binary b;
	b.get();
	+b;
	b.show();
}
