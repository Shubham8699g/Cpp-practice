#include <iostream>
using namespace std;
int main(){
    int x;
    cout<<"Program to convert integer to character"<<endl;
    cout<<"Enter the number : ";
    cin>>x;
    if (x>1265||x<33)
    cout<<"Not found"<<endl;
    else{
    char ch = (char)x;
    cout<<"The character for this number is : "<<ch;
    return 0;
    }}