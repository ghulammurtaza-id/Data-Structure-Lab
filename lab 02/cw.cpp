#include <bits/stdc++.h>
using namespace std;

int main() {
    cout << "STATIC ARRAY\n\n";

    int a[5];
    for(int i = 0; i < 5; i++) cin >> a[i];
    for(int i = 0; i < 5; i++) cout << a[i] << " ";
    cout << "\nSize: " << sizeof(a)/sizeof(a[0]) << endl;

    int b[2][3];
    for(int i = 0; i < 2; i++)
        for(int j = 0; j < 3; j++) cin >> b[i][j];
    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 3; j++) cout << b[i][j] << " ";
        cout << "\n";
    }

    int n;
    cin >> n;
    int *c = new int[n];
    for(int i = 0; i < n; i++) cin >> c[i];
    for(int i = 0; i < n; i++) cout << c[i] << " ";
    cout << "\n";

    int r, col;
    cin >> r >> col;
    int **d = new int*[r];
    for(int i = 0; i < r; i++) d[i] = new int[col];
    for(int i = 0; i < r; i++)
        for(int j = 0; j < col; j++) cin >> d[i][j];
    for(int i = 0; i < r; i++){
        for(int j = 0; j < col; j++) cout << d[i][j] << " ";
        cout << "\n";
    }

    for(int i = 0; i < r; i++) delete[] d[i];
    delete[] d;
    delete[] c;

    int R = 3;
    int *sz = new int[R];
    int **e = new int*[R];
    for(int i = 0; i < R; i++){
        cin >> sz[i];
        e[i] = new int[sz[i]];
    }
    for(int i = 0; i < R; i++)
        for(int j = 0; j < sz[i]; j++) cin >> e[i][j];
    for(int i = 0; i < R; i++){
        for(int j = 0; j < sz[i]; j++) cout << e[i][j] << " ";
        cout << "\n";
    }

    for(int i = 0; i < R; i++) delete[] e[i];
    delete[] e;
    delete[] sz;

    return 0;
}
