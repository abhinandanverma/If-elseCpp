#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter as number: ";
    cin>>n;
// 1,2,4,,16
int a=2,r=2;
for(int i=1;i<=n;i++){ //n times loop chalega
    cout<<a<<" ";
    a*=r;

}

}