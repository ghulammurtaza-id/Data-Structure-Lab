#include <bits/stdc++.h>
using namespace std;

int main(){
    int d;
    cin>>d;
    int *s=new int[d];
    for(int i=0;i<d;i++) cin>>s[i];

    double ***m=new double**[d];
    for(int i=0;i<d;i++){
        m[i]=new double*[s[i]];
        for(int j=0;j<s[i];j++) m[i][j]=new double[5];
    }

    for(int i=0;i<d;i++)
        for(int j=0;j<s[i];j++)
            for(int k=0;k<5;k++)
                cin>>m[i][j][k];

    for(int i=0;i<d;i++){
        double sum=0, hi=-1e9, lo=1e9;
        int cnt=s[i]*5;
        for(int j=0;j<s[i];j++)
            for(int k=0;k<5;k++){
                double x=m[i][j][k];
                sum+=x;
                hi=max(hi,x);
                lo=min(lo,x);
            }
        cout<<fixed<<setprecision(2);
        cout<<hi<<" "<<lo<<" "<<sum/cnt<<endl;
    }

    for(int i=0;i<d;i++){
        for(int j=0;j<s[i];j++) delete[] m[i][j];
        delete[] m[i];
    }
    delete[] m;
    delete[] s;
}
