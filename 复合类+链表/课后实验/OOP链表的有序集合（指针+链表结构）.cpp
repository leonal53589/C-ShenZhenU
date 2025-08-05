#include <bits/stdc++.h>

using namespace std;

class Node {
public:
    int data;
    Node* next;
    Node(int value) {
        data = value;
        next = nullptr;
    }
};

class OrderedSetLinkedList {
private:
    Node* head;
public:
    OrderedSetLinkedList() {
        head = nullptr;
    }
    ~OrderedSetLinkedList() {
        Node* current = head;
        while (current != nullptr) {
            Node* nodeToDelete = current;
            current = current->next;
            delete nodeToDelete;
        }
        head = nullptr;
    }
    void insert(int value) {
        Node* newNode = new Node(value);
        if (head == nullptr || value < head->data) {
            newNode->next = head;
            head = newNode;
            return;
        }
        if (value == head->data) {
            delete newNode;
            return;
        }
        Node* current = head;
        while (current->next != nullptr && current->next->data < value) {
            current = current->next;
        }
        if (current->next != nullptr && current->next->data == value) {
            delete newNode; // 如果重复，则释放新节点内存
            return;
        }
        newNode->next = current->next;
        current->next = newNode;
    }
    void display() {
        Node* current = head;
        while (current != nullptr) {
            cout << current->data;
            if (current->next != nullptr) {
                cout << " ";
            }
            current = current->next;
        }
        cout << endl;
    }
};

int main() {
	// 加速输入输出的某种手段（可以自查） 
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
    while (cin >> n) {
        OrderedSetLinkedList list;
        int value;
        for (int i = 0; i < n; ++i) {
            cin >> value;
            list.insert(value);
        }
        list.display();
    }

    return 0;
}
