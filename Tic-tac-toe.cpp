#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
char board[9]={'1','2','3','4','5','6','7','8','9'};
void printboard(){
cout<<endl;
cout<<" "<<board[0]<<"|"<<board[1]<<"|"<<board[2]<<endl;
cout<<" "<<board[3]<<"|"<<board[4]<<"|"<<board[5]<<endl;
cout<<" "<<board[6]<<"|"<<board[7]<<"|"<<board[8]<<endl;
}
int checkwin(){
int winlines[8][3]={{0,1,2},{3,4,5},{6,7,8},{0,3,6},{1,4,7},{2,5,8},{0,4,8},{2,4,6}};
for(int i=0;i<8;i++){
    if(board[winlines[i][0]]==board[winlines[i][1]] && board[winlines[i][1]]==board[winlines[i][2]]){
        return 1;
    }
}
for(int i=0;i<9;i++){
    if(board[i]!='X' && board[i]!='0'){
        return 0;
}
return -1;
}
}
void playerMove(){
int move;
cout<<"Your chose position:";
cin>>move;
while(true){
if(move<1||move>9){
    cout<<"invalid number!try again."<<endl;
    continue;
}
if(board[move-1]=='X'||board[move-1]=='0'){
    cout<<"That call already taken!try again."<<endl;
    continue;
}
board[move-1]='X';
break;
}
}
void computerMove(){
srand(time(0));
int move;
while(true){
    move=rand()%9;
    if(board[move]!='X' && board[move]!='0'){
        board[move]='0';
        cout<<"computer chose position:"<<move+1<<endl;
        break;
    }
}
}
int main(){
int result=0;
cout<<"You are X ,computer is 0"<<endl;
while(true){
    printboard();
    playerMove();
    result=checkwin();
    if(result==1){
        printboard();
        cout<<"You are win"<<endl;
        break;}
    if(result==-1){
        printboard();
        cout<<"It is a drow"<<endl;
        break;}
  computerMove();
  if(result==1){
        printboard();
        cout<<"Computer is win"<<endl;
        break;}
         if(result==-1){
        printboard();
        cout<<"It is a draw"<<endl;
        break;}
    }
    return 0;
}
