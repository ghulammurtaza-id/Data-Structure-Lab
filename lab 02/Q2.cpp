#include <bits/stdc++.h>
using namespace std;

int main(){
    int n,m;
    cin>>n>>m;
    int **a=new int*[n];
    for(int i=0;i<n;i++) a[i]=new int[m];

    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)
            cin>>a[i][j];

    int *tot=new int[n]{0};
    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)
            tot[i]+=a[i][j];

    for(int i=0;i<n;i++) cout<<tot[i]<<endl;

    for(int j=0;j<m;j++){
        int s=0;
        for(int i=0;i<n;i++) s+=a[i][j];
        cout<<s/n<<endl;
    }

    int mx=tot[0],idx=0;
    for(int i=1;i<n;i++)
        if(tot[i]>mx){ mx=tot[i]; idx=i; }

    cout<<mx<<" "<<idx+1<<endl;

    for(int i=0;i<n;i++) delete[] a[i];
    delete[] a;
    delete[] tot;
}
