#include<iostream>
using namespace std;
int main(){
    int arr[6]= {};
    int *ptr = arr;
    int sum =0;
    int even=0;
    int odd=0;
    for(int i=0;i<6;i++){
        cout<<"enter element: "<<endl;
        cin>>*(ptr + i);
    }
    int largest = *ptr;
    for(int i=0;i<6;i++){
        int temp = *(ptr+i);
        sum+= temp;

        if(temp%2==0){
            even++;
        }
        else{
            odd++;
        }
        
        if(largest<temp){
            largest=temp;
        }
    }
    cout<<"sum :"<<sum<<endl;
    cout<<"even :"<<even<<endl;
    cout<<"odd :"<<odd<<endl;
    cout<<"largest :"<<largest<<endl;
    return 0;

}