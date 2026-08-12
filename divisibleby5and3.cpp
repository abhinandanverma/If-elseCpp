#include<iostream>
#include<climits>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number :";
    cin>>n;
    if(n%5==0 || n%3==0)cout<<"it is divisible:";
    else cout<<"it is not divisible:";
}