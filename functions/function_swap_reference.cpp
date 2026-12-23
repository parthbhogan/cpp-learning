#include<iostream>
using namespace std;

void swapnum(int &x ,int &y){
    int temp=x;
    x=y;
    y=temp;
}
int main(){
    int x=89;
    int y=98;
    swapnum(x,y);
    cout<<x<<" "<<y<<endl;
    return 0;
}