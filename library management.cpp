#include<iostream>
#include<string>
using namespace std;
struct book{
int id;
string title;
string writtername;
};
book library[100];
int main(){
int choice;
int countbooks=0;
do{
    cout<<"\n1.Add Books\n2.View Book\n3.Search Book"<<endl;
    cout<<"Enter choice:";
    cin>>choice;
    if(choice==1){
        cout<<"Id:";
        cin>>library[countbooks].id;
        cin.ignore();
        cout<<"Title:";
        getline(cin,library[countbooks].title);
        cout<<"Writter Name:";
        getline(cin,library[countbooks].writtername);
        countbooks++;
        cout<<"Book Added."<<endl;
        }
    else if(choice==2){
        for(int i=0;i<countbooks;i++){
            cout<<library[i].id<<"|"<<library[i].title<<"|"<<library[i].writtername<<endl;
        }
    }
    else if(choice==3){
        int id;
        cout<<"Enter id:";
        cin>>id;
        bool found=false;
        for(int i=0;i<countbooks;i++){
            if(library[i].id==id){
                cout<<"Found :"<<library[i].title<<" by "<<library[i].writtername<<endl;
            found=true;
            break;
            }
            else{
                cout<<"Not Found."<<endl;
            }
        }
    }
}
    while(choice!=4);
    return 0;
}

