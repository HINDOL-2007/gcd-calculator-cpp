#include <iostream>
using namespace std;
void swap(int &a, int &b) 
{
    int  temp = a;
    a = b;
    b = temp;
}
int main(){
    int a,b,reminder;
    cout<<"The 1st digit is :- ";
    cin>>a;
    cout<<"The 2nd sigit is :- ";
    cin>>b;
    if (a<0 || b<0)
    {
        cout<<"The GCD of negative number is not defined"<<endl;
        return 0;
    }
    if (a==0 || b==0)
    {
        cout<<"The GCD of zero is not defined"<<endl;
        return 0;
    }
    if(a<b){
        swap(a,b);
    }
    reminder = a%b;
    if(reminder == 0)
    {
        cout<<"The GCD of the two numbers is :- "<<b<<endl;
        return 0;
    }
    else
    {
        while(reminder != 0)
        {
            a = b;
            b = reminder;
            reminder = a%b;
        }
    }
    cout<<"The GCD of the two numbers is :- "<<b<<endl;
return 0;
}
