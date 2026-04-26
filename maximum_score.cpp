#include<iostream>
using namespace std;
int main(){
int n,player,question,i;
cout<<"Enter number of players:";
cin>>n;
int arr[n];
cout<<"Enter number of questions:";
cin>>question;
for(i=0;i<n;i++){
    arr[i]=0;
}
cout<<"Enter 10 answers (player 1-5):" << endl;
for(i=0;i<question;i++){
    cin>>player;
    arr[player-1]++;
}
int maximum_score=arr[0];
for(i=1;i<n;i++){
    if(maximum_score<arr[i]){
        maximum_score=arr[i];
    }
}
cout<<"Winner are player number = ";
for(i=0;i<n;i++){
    if(maximum_score==arr[i]){
        cout<<i+1;
    }
}
return 0;
}
