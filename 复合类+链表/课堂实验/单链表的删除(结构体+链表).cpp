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

// 查找第i个结点
Node* Find(Node* H, int i) {
    if (i < 1) return nullptr;
    Node* current = H;
    for (int j = 1; j < i; ++j) {
        if (!current) return nullptr;
        current = current->next;
    }
    return current;
}

// 删除第i个结点
int DeleteList(Node*& H, int i) {
    if (i < 1) return 0;
    if (i == 1) {
        if (!H) return 0;
        Node* temp = H;
        H = H->next;
        delete temp;
        return 1;
    }
    Node* prev = Find(H, i - 1);
    if (!prev || !prev->next) return 0;
    Node* toDelete = prev->next;
    prev->next = toDelete->next;
    delete toDelete;
    return 1;
}

// 计算单链表的长度
int getLength(Node* head) {
    int length = 0;
    Node* current = head;
    while (current) {
        length++;
        current = current->next;
    }
    return length;
}

// 输出单链表中的所有数据
void printList(Node* head) {
    Node* current = head;
    while (current) {
        cout << current->data;
        if (current->next) cout << " ";
        current = current->next;
    }
    cout << endl;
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
    int n;
    cin >> n;
    Node* head = createList(n);
    int length = getLength(head);
    cout << length << " ";
    printList(head);
    int m;
    cin >> m;
    for (int i = 0; i < m; ++i) {
        int position;
        cin >> position;
        if (DeleteList(head, position)) {
            length = getLength(head);
            cout << length << " ";
            printList(head);
        } else {
            cout << "error" << endl;
        }
    }
    freeList(head);
    return 0;
}
