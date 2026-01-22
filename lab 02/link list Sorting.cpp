#include <bits/stdc++.h>
using namespace std;

class Node{
public:
    int val;
    Node* nxt;
    Node(int v){ val = v; nxt = nullptr; }
};

class SLL{
    Node* hd;
    Node* tl;
public:
    SLL(){ hd = tl = nullptr; }

    void addFront(int x){
        Node* n = new Node(x);
        if(!hd) hd = tl = n;
        else{ n->nxt = hd; hd = n; }
    }

    void addBack(int x){
        Node* n = new Node(x);
        if(!hd) hd = tl = n;
        else{ tl->nxt = n; tl = n; }
    }

    void addPos(int p, int x){
        if(p <= 1){ addFront(x); return; }
        Node* n = new Node(x);
        Node* cur = hd;
        for(int i=1; cur && i<p-1; i++) cur = cur->nxt;
        if(!cur || !cur->nxt) addBack(x);
        else{ n->nxt = cur->nxt; cur->nxt = n; }
    }

    void delFront(){
        if(!hd) return;
        Node* tmp = hd;
        hd = hd->nxt;
        if(!hd) tl = nullptr;
        delete tmp;
    }

    void delBack(){
        if(!hd) return;
        if(hd==tl){ delete hd; hd = tl = nullptr; return; }
        Node* cur = hd;
        while(cur->nxt != tl) cur = cur->nxt;
        delete tl;
        tl = cur;
        tl->nxt = nullptr;
    }

    void delVal(int x){
        if(!hd) return;
        if(hd->val == x){ delFront(); return; }
        Node* cur = hd;
        while(cur->nxt && cur->nxt->val != x) cur = cur->nxt;
        if(cur->nxt){
            Node* tmp = cur->nxt;
            if(tmp==tl) tl = cur;
            cur->nxt = tmp->nxt;
            delete tmp;
        }
    }

    void show(){
        Node* cur = hd;
        while(cur){ cout << cur->val << " -> "; cur = cur->nxt; }
        cout << "NULL\n";
    }

    void insertSort(){
        if(!hd || !hd->nxt) return;
        Node* srt = nullptr;
        while(hd){
            Node* c = hd;
            hd = hd->nxt;
            c->nxt = nullptr;
            if(!srt || srt->val >= c->val){
                c->nxt = srt;
                srt = c;
            }
            else{
                Node* tmp = srt;
                while(tmp->nxt && tmp->nxt->val < c->val) tmp = tmp->nxt;
                c->nxt = tmp->nxt;
                tmp->nxt = c;
            }
        }
        hd = srt;
        tl = hd;
        while(tl && tl->nxt) tl = tl->nxt;
    }
};

int main(){
    SLL l;
    int arr[]={7,3,9,2,6};
    for(int x: arr) l.addBack(x);
    cout << "Original List: ";
    l.show();

    l.addBack(5);
    l.addBack(1);
    cout << "Before Insertion Sort: ";
    l.show();

    l.insertSort();
    cout << "After Insertion Sort: ";
    l.show();
}
