#include<iostream>
using namespace std;
int main(){
int num1,num2;
char op;
cout<<"Enter first number:";
cin>>num1;
cout<<"Enter any operator(+,-,*,/):";
cin>>op;
cout<<"Enter second number:";
cin>>num2;
switch(op){
 case '+':
     cout<<"Result= "<<num1+num2;
     break;
 case '-':
    cout<<"result= "<<num1-num2;
    break;
 case '*':
    cout<<"result= "<<num1*num2;
    break;
 case '/':
    if(num2!=0)
        cout<<"result= "<<num1/num2;
    else
        cout<<"Result is infinity.";
 default:
    cout<<"invalid operator";
    break;
    }
    return 0;
}
