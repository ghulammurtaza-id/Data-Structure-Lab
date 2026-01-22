#include <bits/stdc++.h>
using namespace std;

class DynMat{
    int** M;
    int R, C;
public:
    DynMat(int r, int c, int val=0){
        R=r; C=c;
        M=new int*[R];
        for(int i=0;i<R;i++){
            M[i]=new int[C];
            for(int j=0;j<C;j++) M[i][j]=val;
        }
    }

    ~DynMat(){
        for(int i=0;i<R;i++) delete[] M[i];
        delete[] M;
    }

    void resize(int r, int c, int val=0){
        int** T=new int*[r];
        for(int i=0;i<r;i++){
            T[i]=new int[c];
            for(int j=0;j<c;j++){
                if(i<R && j<C) T[i][j]=M[i][j];
                else T[i][j]=val;
            }
        }
        for(int i=0;i<R;i++) delete[] M[i];
        delete[] M;
        M=T;
        R=r; C=c;
    }

    void transpose(){
        int** T=new int*[C];
        for(int i=0;i<C;i++){
            T[i]=new int[R];
            for(int j=0;j<R;j++) T[i][j]=M[j][i];
        }
        for(int i=0;i<R;i++) delete[] M[i];
        delete[] M;
        swap(R,C);
        M=T;
    }

    void addOdd(){
        for(int i=0;i<R;i++)
            for(int j=0;j<C;j++)
                if((i+j)%2) M[i][j]+=2;
    }

    void print(){
        for(int i=0;i<R;i++){
            for(int j=0;j<C;j++) cout<<M[i][j]<<" ";
            cout<<endl;
        }
        cout<<endl;
    }
};

int main(){
    int r,c,v;
    cin>>r>>c>>v;
    DynMat mat(r,c,v);
    mat.print();

    cin>>r>>c>>v;
    mat.resize(r,c,v);
    mat.print();

    mat.transpose();
    mat.print();

    mat.addOdd();
    mat.print();
}
