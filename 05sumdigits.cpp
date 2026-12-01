#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;

int main() {
    long long n;
    cin>>n;

    int sum=0;
    for(int i=1;i<=n;i++){
        sum+=i;
    }
    cout<<"Sum: "<<sum;
    int dsum=0;
    int c=0;
    while(n>0){
        dsum=dsum*10+n%10;
        n/=10;
        c++;
    }
    cout<<" | Digits: "<<c<<" | "<<"Digit Sum: "<<dsum;
}