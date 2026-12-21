#include<iostream>
using namespace std;

int multiply(int , int);

int main(){
    int Fresult=multiply(12,5);
    cout<<"result: "<<Fresult<<endl;
    int Sresult=multiply(24,8);
    cout<<"result2: "<<Sresult<<endl;
    int Tresult=multiply(35,10);
    cout<<"result3: "<<Tresult<<endl;
    return 0;
}
int multiply(int a,int b){
    return a*b;
}