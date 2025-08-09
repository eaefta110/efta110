#include<iostream>
using namespace std;
int main(){

cout<<"enter three numbers:"<<endl;
int a,b,c;
cin>>a>>b>>c;
if(a>b && a>c){
    cout<<a <<" is the largest number"<<endl;
}
else if(b>a && b>c){
    cout<<b <<" is the largest number"<<endl;
}
else
    cout<<c <<" is the largest number";
}
