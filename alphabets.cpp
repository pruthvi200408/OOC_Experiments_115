#include<iostream>
using namespace std;

int main(){
    cout<<"Upper case letters"<<endl;
    for(int i=65;i<=90;i++){
        cout<<"Index:"<<i<<"\tAsci Value:"<<(char)i<<endl;
    }

       cout<<"Lower case letters"<<endl;
    for(int i=97;i<=122;i++){
        cout<<"Index:"<<i<<"\tAsci Value:"<<(char)i<<endl;
    }

        cout<<"Special symbols letters"<<endl;
    for(int i=33;i<=64;i++){
        cout<<"Index:"<<i<<"\tAsci Value:"<<(char)i<<endl;
    }

}