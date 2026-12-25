#include<iostream>
using namespace std;
int main(){
    int a=15;
    int b=25;

    int *p = nullptr;

    p = &a;
    cout<<*p<<endl;
    p = &b;
    *p=100;
    cout<<a<<" "<<b<<endl;
    return 0;
}