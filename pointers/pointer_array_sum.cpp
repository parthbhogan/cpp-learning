#include<iostream>
using namespace std;
int main(){
    int arr[5] = {23,43,556,34,22};
    int *ptr = arr;
    int sum=0;

    for(int i=0 ; i<5 ;i++){
        sum+= *(ptr +i);

    }
    cout<<"sum ="<<sum<<endl;
    return 0;
}