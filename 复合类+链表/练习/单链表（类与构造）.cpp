#include <bits/stdc++.h>

using namespace std;

struct SNode {
    int data;
    SNode* next;
};
class CList {
private:
    SNode* head;
public:
    CList() {
        head = nullptr;
    }
    void createList(int* value, int n) {
        if (n == 0) return;
        head = new SNode;
        head->data = value[0];
        head->next = nullptr;
        SNode* p = head;
        for (int i = 1; i < n; i++) {
            SNode* newNode = new SNode;
            newNode->data = value[i];
            newNode->next = nullptr;
            p->next = newNode;
            p = newNode;
        }
    }

    // 依次输出每个节点的数据值
    void printList() {
        SNode* p = head;
        if (p == nullptr) {
            cout << endl;
            return;
        }
        while (p) {
            cout << p->data;
            if (p->next) {
                cout << " ";
            }
            p = p->next;
        }
        cout << endl;
    }
    void insertNode(int pos, int value) {
        if (pos < 0) {
            cout << "error" << endl;
            return;
        }
        if (pos == 0) {
            SNode* newNode = new SNode;
            newNode->data = value;
            newNode->next = head;
            head = newNode;
        } else {
            SNode* p = head;
            int count = 1;
            while (p && count < pos) {
                p = p->next;
                count++;
            }
            if (!p) {
                cout << "error" << endl;
                return;
            }
            SNode* newNode = new SNode;
            newNode->data = value;
            newNode->next = p->next;
            p->next = newNode;
        }
        printList();
    }
    void removeNode(int pos) {
        if (pos < 1) {
            cout << "error" << endl;
            return;
        }
        if (pos == 1) {
            if (!head) {
                cout << "error" << endl;
                return;
            }
            SNode* temp = head;
            head = head->next;
            delete temp;
        } else {
            SNode* p = head;
            int count = 1;
            while (p && count < pos - 1) {
                p = p->next;
                count++;
            }
            if (!p || !p->next) {
                cout << "error" << endl;
                return;
            }
            SNode* temp = p->next;
            p->next = temp->next;
            delete temp;
        }
        printList();
    }
    ~CList() {
        while (head) {
            SNode* temp = head;
            head = head->next;
            delete temp;
        }
    }
};

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int* value = new int[n];
        for (int i = 0; i < n; i++) {
            cin >> value[i];
        }
        CList list;
        list.createList(value, n);
        list.printList();
        delete[] value;

        int m;
        cin >> m;
        for (int i = 0; i < m; i++) {
            int pos, val;
            cin >> pos >> val;
            list.insertNode(pos, val);
        }

        int k;
        cin >> k;
        for (int i = 0; i < k; i++) {
            int pos;
            cin >> pos;
            list.removeNode(pos);
        }
    }
    return 0;
}
