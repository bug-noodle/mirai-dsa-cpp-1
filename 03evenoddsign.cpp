#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;

int main(){
    int n;
    cin>>n;

    cout<<"Sign: ";
    if(n<0){
        cout<<"Negative";
    } else {
        cout<<"Positive";
    }

    cout<<" | Parity: ";
    if(n%2==0){
        cout<<"Even";
    } else {
        cout<<"Odd";
    }
}