#include <bits/stdc++.h>
using namespace std;

class B {
    int *sz;
public:
    B(int x){ sz = new int(x); }
    B(const B &o){ sz = new int(*o.sz); }
    B& operator=(const B &o){ 
        if(this != &o){ delete sz; sz = new int(*o.sz); } 
        return *this; 
    }
    void set(int x){ *sz = x; }
    int get() const { return *sz; }
    ~B(){ delete sz; }
};

int main() {
    cout << "=== Deep vs Shallow Copy Demo ===\n\n";

    B a(7), b = a;
    cout << "a = " << a.get() << ", b = " << b.get() << "\n";

    a.set(14);
    cout << "After changing a:\na = " << a.get() << ", b = " << b.get() << "\n";

    B c(99);
    c = a;
    cout << "After assignment c = a:\nc = " << c.get() << ", a = " << a.get() << "\n";

    a.set(42);
    cout << "After modifying a again:\na = " << a.get() << ", c = " << c.get() << "\n";

    return 0;
}
