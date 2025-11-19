#include<iostream>
#include<string.h>
using namespace std;
class A
{
	char name[20];
	int acc_no;
	float balance;

	public:
	void detail(int no,char na[],float bal)
	{
		acc_no=no;
		strcpy(name,na);
		balance=bal;
	}
       void deposite()
	{
		int num;
			cout<<"enter the account num"<<endl;
			cin>>num;
			if(acc_no==num)
			{
				int amount;
				cout<<"enter the amount"<<endl;
				cin>>amount;
				balance=+amount;
			}
         		else
	        	{
	         		cout<<"mismatching the account no enter the correct acc.no"<<endl;
	        		  //goto ab;
          	      	}
	}
	void withdraw()
	{
		int with,am;
		cout<<"enter the acoount num"<<endl;
		cin>>with;
		if(with==acc_no)
		{
			cout<<"enter the withdraw amount"<<endl;
			cin>>am;
			balance=balance-am;
		}
		else
		{
			cout<<"enter the correct acc_no"<<endl;
		}
	}

	void balan()
	{
		float f_am;
		cout<<"here the balance amout"<<endl;
		f_am=balance;
		cout<<"balance amount"<<endl;
		cout<<f_am<<endl;
	}
};
int main()
{
	A ob1,ob2;
	ob1.detail(123,"nithish",23.87);
	ob1.withdraw();
	ob1.balan();


}
