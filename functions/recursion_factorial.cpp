#include<iostream>
using namespace std;
int fac(int n){
    if(n==0){
        return 1;
    }
    return fac(n-1)* n ;

}
int main(){
    int result=fac(4);
    cout<<"4!"<<" = "<<result<<endl;
    return 0;
}