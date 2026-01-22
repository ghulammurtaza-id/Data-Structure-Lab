#include <bits/stdc++.h>
using namespace std;

void prArr(int a[], int n, string msg="Array: "){
    cout<<msg;
    for(int i=0;i<n;i++) cout<<a[i]<<" ";
    cout<<"\n";
}

void bubbleSort(int a[], int n){
    for(int i=0;i<n-1;i++)
        for(int j=0;j<n-i-1;j++)
            if(a[j]>a[j+1]) swap(a[j],a[j+1]);
}

int linSearch(int a[], int n, int x){
    for(int i=0;i<n;i++) if(a[i]==x) return i;
    return -1;
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);

    int n,x;
    cout<<"Enter size: ";
    cin>>n;
    int a[n];
    cout<<"Enter elements: ";
    for(int i=0;i<n;i++) cin>>a[i];

    prArr(a,n,"Before sort: ");
    bubbleSort(a,n);
    prArr(a,n,"After sort: ");

    cout<<"Enter value to search: ";
    cin>>x;
    int idx=linSearch(a,n,x);
    cout<<(idx==-1?"Not found":"Found at index "+to_string(idx))<<"\n";
}
