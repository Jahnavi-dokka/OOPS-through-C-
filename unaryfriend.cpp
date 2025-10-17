#include <iostream>
using namespace std;

class unary{
	private:
		int x,y,z;
		public:
			void get()
			{
				x=10;
				y=20;
				z=30;
			}
			void show()
			{
				cout<<x<<y<<z;
			}
			friend void operator ++(unary &u);
};
void operator ++( unary &u){
	u.x=++u.x;
	u.y=++u.y;
	u.z=++u.z;
	
}
int main(){
	unary u;
	u.get();
	++u;
	u.show();
}
