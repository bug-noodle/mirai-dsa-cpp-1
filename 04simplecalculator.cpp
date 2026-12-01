#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;

int main() {
    double x,y;
    cin>>x>>y;
    char ch;
    cin>>ch;
    int result;

    switch (ch)
    {
    case '+':
        result=x+y;
        cout<<result;
        break;
    
    case '-':
        result=x-y;
        cout<<result;
        break;
    
    case '*':
        result=x*y;
        cout<<result;
        break;
    
    case '/':
        result=x/y;
        cout<<result;
        break;
    
    
    default:
        cout<<"invalid";
        break;
    }   
}