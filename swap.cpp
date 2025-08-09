#include<iostream>
using namespace std;
int main(){
int a,b;
cout<<"enter two numbers:"<<endl;
cin>>a>>b;
cout<<"value of a before swapping:"<<a<<endl;
cout<<"value of b before swapping:"<<b<<endl;
a=a-b;
b=a+b;
a=b-a;
cout<<"value of a after swapping:"<<a<<endl;
cout<<"value of b after swapping:"<<b;


}
