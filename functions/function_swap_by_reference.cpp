#include<iostream>
using namespace std;
void swap(int &a,int &b);

int main(){
    int a;
    int b;
    cout<<"enter first num: "<<endl;
    cin>>a;
    cout<<"enter sec num: "<<endl;
    cin>>b;

    swap(a,b);
    cout<<a<<" "<<b<<endl;
    return 0;
    }
    void swap(int &x,int &y){
        int temp = x;
        x=y;
        y=temp;
    }
