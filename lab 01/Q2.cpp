#include <bits/stdc++.h>
using namespace std;

class Exam {
    char *nm, *dt;
    int sc;
public:
    Exam(const char* n, const char* d, int s) {
        nm = new char[strlen(n) + 1];
        strcpy(nm, n);
        dt = new char[strlen(d) + 1];
        strcpy(dt, d);
        sc = s;
        cout << "Exam Created\n";
    }
    void setNm(const char* n) {
        if(nm) delete[] nm;
        nm = new char[strlen(n)+1];
        strcpy(nm, n);
    }
    void setDt(const char* d) {
        strcpy(dt, d);
    }
    void setSc(int s) { sc = s; }
    void show() {
        cout << "Name: " << (nm?nm:"NULL") << "\nDate: " << dt << "\nScore: " << sc << "\n\n";
    }
    ~Exam() {
        cout << "Deleted: " << (nm?nm:"NULL") << "\n";
        delete[] nm;
        delete[] dt;
    }
};

int main() {
    Exam s1("Alice", "01-01-2026", 92);
    s1.show();

    Exam s2 = s1;
    cout << "Copied s1 -> s2\n";
    s2.show();

    cout << "Changing s2 Name\n";
    s2.setNm("Bob");
    s2.show();
    s1.show();

    cout << "Changing s2 Date\n";
    s2.setDt("15-03-2026");
    s2.show();
    s1.show();

    return 0;
}
