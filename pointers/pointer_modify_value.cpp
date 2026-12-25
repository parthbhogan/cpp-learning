#include<iostream>
using namespace std;
int main(){

    int marks = 75;
    int *ptr = &marks;
    cout<<"OG marks: "<<*ptr<<endl;

    *ptr = 95;
    cout<<"updated marks: "<<marks<<endl;

    return 0;
}

//*ptr also modifies the orignal value.