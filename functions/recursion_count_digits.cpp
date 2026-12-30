#include<iostream>
using namespace std;

int digit(int n){
    if(n==0){
        return 0;
    }
    return 1 + digit(n/10);
}
int main(){
    int num;
    cout<<"enter a number: "<<endl;
    cin>>num;
    cout<<"digits: "<<digit(num);
    return 0;

}