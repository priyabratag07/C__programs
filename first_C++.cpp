#include <iostream>
#include <cstring>
using namespace std;
class palindrome
{
	public:
		void number()
		{
			int n,r,s=0,temp;
			cout<<"Enter the number=";
			cin>>n;
			temp=n;
			while(n>0)
			{
				r=n%10;
				s=(s*10)+r;
				n=n/10;
			}
			if(temp==s)
			cout<<"Number is palindrome"<<endl;
			else
			cout<<"Number is not palindrome"<<endl;
		}
		void String()
		{
			char string1[20];
			int i,length,flag=0;
			cout<<"Enter the string";
			cin>>string1;
			length=strlen(string1);
			for(i=0;i<length;i++)
			{
			  if (string1[i]!=string1[length-i-1])
			  {
			  	flag=1;
			  	break;
		      }
			}
			if(flag)
			cout<<string1<<"is not a palindrome"<<endl;
			else
			cout<<string1<<"is a palindrome"<<endl;
		}
	 
	 
};
int main()
{
	palindrome pl;
	pl.number();
	pl.String();
	return 0;
}
