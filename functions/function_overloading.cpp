#include <iostream>
using namespace std;
void add(int a,int b){
    cout<<"sum: "<<a+b<<endl;
}
void add(int c,int d,int e){
    cout<<"sum: "<< c+d+e<<endl;
}
void add(double f,double g){
    cout<<"sum: "<<f+g<<endl;
}
int main(){
    add(32364,328746);
    add(73792,98958,8765);
    add(36543.98,9485.97876);
    return 0;
}

//OR

/*
#include<iostream>
using namespace std;
int add(int a,int b){
    return a + b;
}
    int add(int c,int d,int e){
        return c+d+e;
    }
        double add(double a,double b){
            return a+b;
        }
int main(){
int twosum= add(20847,239827);
cout<<"twosum: "<<twosum<<endl;
int THREEsum= add(3947,239847,958);
cout<<"sum: "<<THREEsum<<endl;
double dsum = add(936.43,32432.433);
cout<<"dsum: "<<dsum<<endl;
return 0;
}

    */