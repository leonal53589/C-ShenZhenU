#include <bits/stdc++.h>

using namespace std;

struct Node {
    string data;
    Node* next;
    Node(const string& value) : data(value), next(nullptr) {}
};
//创建链表
Node* createList(int n) {
    Node* head = nullptr;
    Node* tail = nullptr;
    for (int i = 0; i < n; ++i) {
        string value;
        cin >> value;
        Node* newNode = new Node(value);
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
// 交换两个节点的数据
void swapData(Node* a, Node* b) {
    string temp = a->data;
    a->data = b->data;
    b->data = temp;
}
// 冒泡排序链表
void bubbleSort(Node* head) {
    if (!head || !head->next) return;
    bool swapped;
    Node* ptr1;
    Node* lptr = nullptr;
    do {
        swapped = false;
        ptr1 = head;
        while (ptr1->next != lptr) {
            if (ptr1->data < ptr1->next->data) {
                swapData(ptr1, ptr1->next);
                swapped = true;
            }
            ptr1 = ptr1->next;
        }
        lptr = ptr1;
    } while (swapped);
}
void printList(Node* head) {
    Node* current = head;
    while (current) {
        cout << current->data << endl;
        current = current->next;
    }
}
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
    for (int i = 0; i < t; ++i) {
        int n;
        cin >> n;
        Node* head = createList(n);
        bubbleSort(head);
        printList(head);
        freeList(head);
        if (i < t - 1) {
            cout << endl;
        }
    }
    return 0;
}
