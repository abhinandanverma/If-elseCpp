#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number :";
    cin>>n;
    if(n>=100){
        if(n<=999) cout<<" three digit";
        else cout<<"not a three digit number";
    }
    else cout<<"not a three digit number:";



    // if(n>=100 and n<=999) cout<<"4 digit number:";
    // else cout<<"not a 4 digit number:";
}
