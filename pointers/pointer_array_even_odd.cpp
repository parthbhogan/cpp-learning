#include<iostream>
using namespace std;
int main(){
    int arr[7] = {1,234,42,13,345,34,124};
    int *ptr=arr;
    int odd=0;
    int even=0;

    for(int i=0;i<7;i++){
       int num= *(ptr + i);
        if(num%2==0){
            even++;
        }
        else{
            odd++;
        }
    }
    cout<<"even nums= "<<even<<endl;
    cout<<"odd nums= "<<odd<<endl;
    return 0;
}