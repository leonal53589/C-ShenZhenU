#include <iostream>
using namespace std;

// 定义链表结点结构体
struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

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

// 插入新结点
bool insertNode(Node*& head, int i, int e) {
    Node* newNode = new Node(e);
    if (i == 1) {
        newNode->next = head;
        head = newNode;
        return true;
    }
    Node* prev = Find(head, i - 1);
    if (!prev) {
        delete newNode;
        return false;
    }
    newNode->next = prev->next;
    prev->next = newNode;
    return true;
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
    Node* head = nullptr;
    for (int i = 0; i < n; ++i) {
        int position, data;
        cin >> position >> data;
        if (insertNode(head, position, data)) {
            printList(head);
        } else {
            cout << "error" << endl;
        }
    }
    freeList(head);
    return 0;
}
