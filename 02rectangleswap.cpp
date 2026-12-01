#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;

int main(){
    int a,b;
    cin>>a>>b;

    double diagonal=sqrt(a*a + b*b);

    cout<<"Area: "<<a*b<<" | "<<"Perimeter: "<<2*(a+b)<<endl;
    cout<<"Diagonal: "<<diagonal<<endl;

    int temp=a;
    a=b;
    b=temp;
    cout<<"After swap: a= "<<a<<", b= "<<b;

}