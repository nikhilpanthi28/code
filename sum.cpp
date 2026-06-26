#include<iostream>
using namespace std;

int f(int n){
    if(n==0){
        return 0;
    }

    return n + f(n-1);
}

int main(){
    int n;
    cout << "Enter the number: ";
    cin >> n;

    cout << f(n);   // Print the returned value

    return 0;
}