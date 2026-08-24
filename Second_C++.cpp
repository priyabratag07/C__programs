#include <iostream>
using namespace std;
void swap1(int x,int y)
{
	int t=x;
	x=y;
	y=t;
	cout<<"SWAP results(After)call by value:a="<<x<<"b="<<y<<endl;
}
void swap2(int *x,int *y)
{
	int t=*x;
	*x=*y;
	*y=t;
}
int main()
{
	int a =20;
	int b =30;
	cout<<"Before SWAP:a="<<a<<"b="<<b<<endl;
	swap1(a,b);
	swap2(&a,&b);
	cout<<"SWAP results (After)call by refrence:a="<<a<<"b="<<b<<endl;
	return 0;
}
