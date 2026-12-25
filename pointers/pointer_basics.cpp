#include<iostream>
using namespace std;
int main(){ 

    int value=69;
    int *ptr = &value;

    cout<<"number: "<<value<<endl;
    cout<<"address: "<<&value<<endl;
    cout<<"address in pointer: "<< ptr<<endl;
    cout<<"value or number stored in pointer: "<<*ptr<<endl;

    return 0;
}