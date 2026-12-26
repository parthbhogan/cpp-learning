#include<iostream>
using namespace std;
int main(){
    int a=10;
    int b=20;
    int temp;

    int *p =&a;
    temp = *p;
    *p = b;
    b=temp;
cout<<"a = "<<a<<endl;
cout<<"b = "<<b<<endl;
return 0;
}
