#include <bits/stdc++.h>
using namespace std;

int fact(int n){
    if(n==0) return 1;
    cout << n;
    if(n>1) cout << "*";
    return n*fact(n-1);
}

int A(int n);
int B(int n);

int A(int n){
    if(n>0){
        cout << n << "A ";
        return B(n-1);
    }
    return 0;
}

int B(int n){
    if(n>1){
        cout << n << "B ";
        return A(n/2);
    }
    return 0;
}

int nested(int n){
    if(n>100) return n-10;
    return nested(nested(n+11));
}

int main(){
    int val= 18;
    cout << "\nDirect Recursion:\n";
    int r=fact(val);
    cout << "\nFactorial(" << val << ")=" << r << "\n\n";

    cout << "Indirect Recursion:\n";
    cout << A(6) << "\n\n";

    cout << "Nested Recursion:\n";
    cout << nested(20) << "\n";
}
