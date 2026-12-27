#include<iostream>
using namespace std;

int main(){

    int num = 25;
    int *ptr = &num;
    cout<<*ptr<<endl;

    *ptr = 40;
    cout<<num<<endl;
    cout<<*ptr<<endl;
    return 0;

}