#include <iostream>
using namespace std; //template class
template <class T>
class sample
{
	private:
		T n;
		public:
		void get(){
			cout<<"enter n value";
			cin>>n;
		}
		void show(){
			cout<<n<<endl;
			
		}
}; //main function
int main(){
	sample<int>s1;
	s1.get();
    s1.show();
    sample<int>s2;
	s2.get();
    s2.show();
    
    
	
	
}
