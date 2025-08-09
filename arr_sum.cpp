#include<iostream>
using namespace std;
int main(){
int n,i,sum;
cout<<"enter the number of elements:";
cin>>n;

int a[n];
for(i=0;i<n;i++){
    cin>>a[i];


}
cout<<"entered elements:";
for(i=0;i<n;i++){
     cout<<a[i]<<" ";
}
cout<<endl;
for(i=0;i<n;i++){

sum=sum+a[i];

}
cout<<"sum of the elements:"<<sum;
}
