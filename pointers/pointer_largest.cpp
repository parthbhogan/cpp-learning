#include<iostream>
using namespace std;
int main(){
    int a=45;
    int b =78;
    int c= 32;

    int *ptr=&a;
    if(a>=b&&a>=c){
        ptr=&a;
    }
    else if(b>=a&&b>=c){
        ptr=&b;
    }
    else{
        ptr=&c;
    }
    *ptr +=10;
    cout<<"a="<<a<<endl;
    cout<<"b="<<b<<endl;
    cout<<"c="<<c<<endl;
    return 0;
}