#include<iostream>
using namespace std;

void num(int n){
    if(n==0){
        return;
    }
    num(n-1);
    cout<<n<<endl;
}
int main(){
    num(7);
    return 0;
}