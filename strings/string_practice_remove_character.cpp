#include<iostream>
#include<string>
using namespace std;
int main(){
    string str;
    cout<<"enter your sentence: ";
    getline(cin,str);
    char rmv;
    cout<<"enter a character to remove: ";
    cin>>rmv;
    for(int i=0;i<str.length();i++){
        if(str[i]!=rmv){
            cout<<str[i];
        }
    }

return 0;
}