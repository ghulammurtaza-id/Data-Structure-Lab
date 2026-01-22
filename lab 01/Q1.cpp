#include <bits/stdc++.h>
using namespace std;

class Account {
    int bal;
public:
    Account() : bal(500) {
        cout << "Default Account Created\n";
    }
    Account(int x) : bal(x) {
        cout << "Account Initialized with $" << x << "\n";
    }
    Account(const Account &a) : bal(a.bal) {
        cout << "Account Copied\n";
    }
    void wd(int x) {
        x >= 0 ? (x <= bal ? (bal -= x, cout << "$" << x << " withdrawn, Balance: $" << bal << "\n") 
                            : cerr << "Not enough balance\n") 
               : cerr << "Invalid amount\n";
    }
    int getBal() const { return bal; }
};

int main() {

    
    Account a1;
    cout << "A1: $" << a1.getBal() << "\n\n";
    
    Account a2(1500);
    cout << "A2: $" << a2.getBal() << "\n\n";
    
    Account a3(a2);
    cout << "A3 initial: $" << a3.getBal() << "\n";
    a3.wd(300);
    cout << "A3 now: $" << a3.getBal() << "\n";
    cout << "A2 unchanged: $" << a2.getBal() << "\n";
    
    return 0;
}
