#include<iostream>
using namespace std;
int main(){
    int arr[5]={};
    int *ptr=arr;
    cout<<"enter five elements: "<<endl;
    for(int i=0;i<5;i++){
        cin>>*(ptr+i);
    }
    int largest=*ptr;
    for(int i=1;i<5;i++){
        if(largest<*(ptr+i)){
            largest=*(ptr+i);
        }
    }
    cout<<"largest: "<<largest<<endl;
    return 0;
}