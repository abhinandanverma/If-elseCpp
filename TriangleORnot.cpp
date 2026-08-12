#include<iostream>
#include<climits>
using namespace std;
int main(){
    int a,b,c;
    cout<<"Enter a number :";
    cin>>a>>b>>c;
    if(a+b>c and b+c>a and c+a>b) cout<<"it is triangle:";
    else cout<<"Invalid Triangle";


}