#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main(){
srand(time(0));
int secret=rand()%50+1;
int guess,attempts=0;
do{
    cout<<"Enter your guess:";
    cin>>guess;
    attempts++;
    if(guess>secret){
        cout<<"Too high"<<endl;
    }
    else if(guess<secret){
        cout<<"Too low"<<endl;
    }
    else{
        cout<<"congratulations!you guessed the number in "<<attempts<<" attempts."<<endl;
    }
}
        while(guess!=secret);
        return 0;

}
