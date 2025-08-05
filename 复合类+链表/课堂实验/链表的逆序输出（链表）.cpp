#include <bits/stdc++.h>
using namespace std;

// 定义链表结点结构体
struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

// 创建单链表
Node* createList(int n) {
    Node* head = nullptr;
    Node* tail = nullptr;
    for (int i = 0; i < n; ++i) {
        int val;
        cin >> val;
        Node* newNode = new Node(val);
        if (!head) {
            head = newNode;
            tail = newNode;
        } else {
            tail->next = newNode;
            tail = newNode;
        }
    }
    return head;
}

// 逆序输出单链表
void reversePrint(Node* head, bool& first) {
    if (!head) return;
    reversePrint(head->next, first);
    cout << head->data;
	cout<<" "; 
    first = false;
}

// 释放单链表的内存
void freeList(Node* head) {
    while (head) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        Node* head = createList(n);
        bool first = true;
        reversePrint(head, first);
        cout << endl;
        freeList(head);
    }
    return 0;
}
