#include<iostream>
using namespace std;
int main(){
    int cp;
    cout<<"Enter cost price:";
    cin>>cp;
    int sp;
    cout<<"Enter selling price:";
    cin>>sp;
    if(sp>cp) cout<<"profit :"<<sp-cp;
    else if(sp<cp) cout<<"loss:"<<sp-cp;

    else cout<<"no profit noloss:";
}

