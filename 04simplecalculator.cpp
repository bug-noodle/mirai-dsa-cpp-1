#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;

int main() {
    double x, y;
    if (!(cin >> x >> y)) {
        cout << "invalid";
        return 0;
    }
    char ch;
    if (!(cin >> ch)) {
        cout << "invalid";
        return 0;
    }
    double result;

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
        if (y == 0) {
            cout << "invalid";
            break;
        }
        result=x/y;
        cout<<result;
        break;
    
    
    default:
        cout<<"invalid";
        break;
    }   
}
