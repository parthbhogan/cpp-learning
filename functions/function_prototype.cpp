#include<iostream>
using namespace std;

int square(int );

int main(){
    int result=square(12);
    cout<<"square: "<<result<<endl;
    return 0;
}
int square(int sq){
    return sq*sq;
}