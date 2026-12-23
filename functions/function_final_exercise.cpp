#include<iostream>
using namespace std;

int total(int , int);
void bonus(int &x, int b=5);

int main(){
int physics;
int maths;
cout<<"enter your physics marks: "<<endl;
cin>>physics;
cout<<"ener your maths marks: "<<endl;
cin>>maths;
int tt=total(maths,physics);
cout<<"total: "<<tt<<endl;
bonus(tt);
return 0;

}
int total(int a, int b){
    int tt=a+b;
    return tt;
}
void bonus(int &x, int b){
    x=x+b;
    cout<<"bonus marks: "<<x<<endl;
    
}