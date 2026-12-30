#include<iostream>
using namespace std;

int sum(int );
int main(){
    int evensum=0;
    int target;
    cout<<"enter target value: "<<endl;
    cin>>target;
    cout<<"evensum: "<< sum(target);
    return 0;

}
int sum(int a){
    
    if(a==0){
        return;
    }

    if(a%2==0){
        return a+sum(a-1);
    
    }
    return sum(a-1);

}