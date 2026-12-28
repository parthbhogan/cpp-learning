#include<iostream>
using namespace std;
int main(){
    int arr[5] = {23,4,56,75,43};
    int *ptr = arr;

    for(int i=0 ;i< 5; i++){
        cout<<*(ptr + i)<<endl;
        
    }
return 0;
}