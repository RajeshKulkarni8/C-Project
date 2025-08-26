// Bank Management Project 
#include<stdio.h>
#include<conio.h>
#include<iostream>
using namespace std;
class bank {
    char name[100],add[100],y;
    int balance;
public : 
void Open_Account();
void Deposite_Money();
void Withdraw_Money();
void Display_Account();
};
void bank :: Open_Account()
{
    cout<<" Enter your Full Name : ";
    cin.ignore();
    cin.getline(name,100);
    cout<<" Enter Your Address : ";
    cin.getline(add,100);
    cout<<" What Type Of Account Your Want Open \n1.Savings \n2.Current ";
    cin>>y;
    cout<<" Enter Ammount For Deposite ";
    cin>>balance;
    cout<<" Your Account Has Been Sucessfully Created ! \n";
}
void bank :: Deposite_Money()
{
    int a;

cout<<" How Much You Want To Deposite : ";
cin>>a;
balance+=a;
cout<<" Total Ammount You Want Deposite : \t"<<balance;
}
void bank:: Display_Account()
{
 cout<<"  your Full Name : "<<name<<endl;
cout<<" Your Address : "<<add<<endl;
cout<<"  Type Of Account Your Want Open \n1.Savings \n2.Current "<<y<<endl;
cout<<"  Ammount For Deposite "<<balance<<endl;
}
void bank :: Withdraw_Money()
{
    float Amount;
cout<<"\n Withdraw : ";
cout<<"Enter Amount TO Withdraw : ";
cin>>Amount;
balance = balance= Amount;
cout<<"Now Total Amount is Left : "<<balance;
}
int main()
{
    int ch,x;
    bank obj;
    do{
    cout<<"1. Open Account :  \n";
    cout<<"2. Deposite Money  :  \n";
    cout<<"3. Withdraw Money :  \n";
    cout<<"4. Display Account :  \n";
    cout<<"5. Exit :   \n";
    cout<<" Select The Option  From Above \n";
    cin>>ch;
    switch(ch)
    {
        case 1: cout<<"1. Open Account : "; 
        obj.Open_Account();
        break;
        case 2 : cout<<"2. Deposite Money : ";
        obj.Deposite_Money();
        break;
        case 3 :  cout<<"3.Withdraw money : ";
        obj.Withdraw_Money();
        break;
        case 4 : cout<<"4.Display Account : ";
        obj.Display_Account();
        break;
        case  5 : if(ch==5) {
        exit(1);
        }

default :
cout<<"Error ! Invalid Statement \n Enter a Correct choice ";

   }
   cout<<"\n do you want to select next option then press : Y \n";
   cout<<"if you want to exist then press : N ";
   x=getch();
   if(x=='n'||x=='N')
    {
        exit(0);
    }
    }
while(x=='y'||x=='Y');
getch();
return 0;      
}