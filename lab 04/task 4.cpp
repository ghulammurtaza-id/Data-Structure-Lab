#include <bits/stdc++.h>
using namespace std;

int fmin(int a[], int n){
    int m=a[0];
    for(int i=1;i<n;i++) if(a[i]<m) m=a[i];
    return m;
}

void ssort(int a[], int n){
    for(int i=0;i<n-1;i++){
        int mi=i;
        for(int j=i+1;j<n;j++) if(a[j]<a[mi]) mi=j;
        swap(a[i],a[mi]);
    }
}

void isort(int a[], int n){
    for(int i=1;i<n;i++){
        int k=a[i],j=i-1;
        while(j>=0 && a[j]>k) a[j+1]=a[j], j--;
        a[j+1]=k;
    }
}

void bsort(int a[], int n){
    for(int i=0;i<n-1;i++)
        for(int j=0;j<n-i-1;j++)
            if(a[j]>a[j+1]) swap(a[j],a[j+1]);
}

void csort(int a[], int n){
    int gap=n;
    bool sw=true;
    while(gap>1 || sw){
        gap=(gap*10)/13;
        if(gap<1) gap=1;
        sw=false;
        for(int i=0;i+gap<n;i++)
            if(a[i]>a[i+gap]) swap(a[i],a[i+gap]), sw=true;
    }
}

void pr(int a[], int n, string msg="Array: "){
    cout<<msg;
    for(int i=0;i<n;i++) cout<<a[i]<<" ";
    cout<<"\n";
}

int main(){
    int n=10;
    int A[10]={87,41,23,56,12,78,34,65,99,8};
    int B[10]={90,11,72,34,19,58,63,27,45,36};
    int C[10]={55,18,92,7,41,66,23,14,88,39};
    int D[10]={32,91,14,67,20,83,5,49,11,76};
    int E[10]={60,17,81,4,29,33,72,15,96,50};

    pr(A,n,"Original A: ");
    cout<<"Min: "<<fmin(A,n)<<"\n\n";

    cout<<"SELECTION SORT\n";
    pr(B,n,"Before: "); ssort(B,n); pr(B,n,"After: ");

    cout<<"\nINSERTION SORT\n";
    pr(C,n,"Before: "); isort(C,n); pr(C,n,"After: ");

    cout<<"\nBUBBLE SORT\n";
    pr(D,n,"Before: "); bsort(D,n); pr(D,n,"After: ");

    cout<<"\nCOMB SORT\n";
    pr(E,n,"Before: "); csort(E,n); pr(E,n,"After: ");
}
