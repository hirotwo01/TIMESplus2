#include<iostream>
using namespace std;
class A
{
	public:
		int x; //Date member / property
		void myFunction()//method / function
		{
			cout << "my c++ function ";
		}
};
int main()
{
	A obj;
	obj.x=25;
	cout<<"value of X is "<<obj.x<<"\n";
	obj.myFunction();
}
