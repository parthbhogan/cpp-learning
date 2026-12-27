#include<iostream>
using namespace std;
int main(){
    int a = 5;
    int b = 15;
    int arr[5]={10,20,30,40,50};
    int *p = nullptr;
    int *q = nullptr;

    p = &a;
    cout<<*p<<endl;
    
    q = p;
    *q = 25;
    cout<<a<<" "<<*p<<endl;

    p=&b;
    *p = 35;
    cout<<*q<<" "<<*p<<endl;

    p = arr;
    cout<<*p<<endl;
    p+=2;
    cout<<*p<<endl;

    cout<<*(p + 1)<<endl;

    p--;
    cout<<*p<<endl;

    cout<<*q<<endl;


    return 0;
}