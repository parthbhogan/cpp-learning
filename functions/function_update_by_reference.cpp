#include<iostream>
using namespace std;
void bonus(int &a,int &b,int c);

int main(){
    int a=25;
    int b=32;
    int c=20;

    bonus(a,b,c);
    cout<<a<<" "<<b<<" "<<c<<endl;
    return 0;

}
void bonus(int &a, int &b, int c){
    a= a+c;
    b= b+c;
}