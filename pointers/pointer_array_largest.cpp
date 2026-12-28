#include<iostream>
using namespace std;
int main(){
    int arr[7] = {};
    int *ptr=arr;
    for(int i=0;i<7;i++){
        cout<<"enter your elements: ";
        cin>>*(ptr+i);
    }
    
    int largest =*ptr;
    for(int i=1;i<7;i++){
        int temp = *(ptr + i);
        if(largest< temp){
            largest = *(ptr+i);
        }
    }
    cout<<"largest= "<<largest<<endl;
    return 0;
} 