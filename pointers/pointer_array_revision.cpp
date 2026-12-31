#include<iostream>
using namespace std;
int main(){
    int arr[5]={};
    int *ptr=arr;

cout<<"enter 5 elements: "<<endl;
    for(int i=0;i<5;i++){
        cin>>*(ptr+i);
    }
    for(int i =0;i<5;i++){
        cout<<*(ptr+i)<<endl;
    }
    return 0;
}