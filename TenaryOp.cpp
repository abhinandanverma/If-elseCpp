#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number:";
    cin>>n;
    // if(n%2==0) cout<<"even number";
    // else cout<<"odd";

//    ( n%2==0) ? cout<<"even number" : cout<<"Odd";
cout<<((n%2==0) ? "Even" : "odd");
}