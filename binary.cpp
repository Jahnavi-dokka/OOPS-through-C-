#include<iostream>
using namespace std;
class Complex{
	private:
		int real,img;
		public:
		void data()	{
				cout<<"enter real and img"<<endl;
				cin>>real>>img;
			}
			void operator +(const Complex c1){
				cout<<real+c1.real<<"+"<<img+c1.img<<"i";				
			}
		
		};
		int main()
		{
			Complex c1,c2;
			c1.data();
		    c2.data();
			c1+c2;
		}
		
