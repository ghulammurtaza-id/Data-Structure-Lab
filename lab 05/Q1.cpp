#include <bits/stdc++.h>
using namespace std;

bool subSum(int a[], int n, int t, int b[], int k){
    if(t==0){
        cout << "[ ";
        for(int i=0;i<k;i++) cout << b[i] << " ";
        cout << "]\n";
        return true;
    }
    if(n==0) return false;
    bool f=false;
    if(a[n-1]<=t){
        b[k]=a[n-1];
        f=subSum(a,n-1,t-a[n-1],b,k+1) || f;
    }
    f=subSum(a,n-1,t,b,k) || f;
    return f;
}

int main(){
    int arr[] = {7, 1, 6, 3, 8, 2};
    int n = sizeof(arr)/sizeof(arr[0]);
    int t = 10;
    int tmp[50];
    
    cout << "Array: ";
    for(int i=0;i<n;i++) cout << arr[i] << " ";
    cout << "\nTarget: " << t << "\nSubsets:\n";

    bool res = subSum(arr,n,t,tmp,0);
    cout << "Result: " << (res ? "True" : "False") << "\n";
}
