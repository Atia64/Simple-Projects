#include<iostream>
using namespace std;
int main(){
float marks;
cout<<"Enter your marks:";
cin>>marks;
if(marks>=80){
    cout<<"grade: A+"<<endl;
    }
    else if(marks>=70){
        cout<<"grade: A"<<endl;
    }
     else if(marks>=60){
        cout<<"grade: A-"<<endl;
    }

     else if(marks>=50){
        cout<<"grade: B"<<endl;
    }
     else if(marks>=40){
        cout<<"grade: C"<<endl;
    }
     else if(marks>=33){
        cout<<"grade: D"<<endl;
    }
    else{
        cout<<"Fail";
    }
    return 0;
}


