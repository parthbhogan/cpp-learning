#include<iostream>
using namespace std;
int mul(int a,int b){
    return a*b;
}
int mul(int a,int b,int c){
    return a*b*c;
}
double mul(double a,double b){
    return a*b;
}
int main(){
    int fmul=mul(323,432);
    cout<<"fmul: "<<fmul<<endl;
    int smul=mul(2345,234,423);
    cout<<"smul: "<<smul<<endl;
    double dmul=mul(47623.34,324.5234);
    cout<<"dmul: "<<dmul<<endl;
    return 0;
}