#include <bits/stdc++.h>

using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int value) : data(value), next(nullptr) {}
};

// 创建循环链表
Node* createCircularList(int n) {
    Node* head = new Node(1);
    Node* current = head;
    for (int i = 2; i <= n; ++i) {
        current->next = new Node(i);
        current = current->next;
    }
    // 使链表成为循环链表
    current->next = head;
    return head;
}

void josephusProblem(int n, int k, int m) {
    Node* head = createCircularList(n);
    // 移动到开始位置
    Node* prev = nullptr;
    Node* current = head;
    for (int i = 1; i < k; ++i) {
        prev = current;
        current = current->next;
    }
    while (current->next != current) {
        if (m == 1) {
            // 处理 m 为 1 的特殊情况
            cout << current->data << " ";
            Node* temp = current;
            if (prev == nullptr) {
                // 处理起始节点
                Node* last = current;
                while (last->next != current) {
                    last = last->next;
                }
                prev = last;
            }
            current = current->next;
            prev->next = current;
            delete temp;
        } else {
            // 找到要出列的节点
            for (int i = 1; i < m; ++i) {
                prev = current;
                current = current->next;
            }
            // 输出出列的人的编号
            cout << current->data << " ";
            // 删除出列的节点
            prev->next = current->next;
            Node* temp = current;
            current = current->next;
            delete temp;
        }
    }
    // 输出最后一个人的编号
    cout << current->data << endl;
    delete current;
}

int main() {
    int n, k, m;
    while (cin >> n >> k >> m) {
        josephusProblem(n, k, m);
    }
    return 0;
}
