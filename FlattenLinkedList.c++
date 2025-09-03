// Flatten a multi level linked list
#include <bits/stdc++.h>
#include <stack>
#include <vector>
#include <algorithm>

using namespace std;

class Node {
    public:
        int val;
        Node* prev;
        Node* next;
        Node* child;
        Node(int val) {
            this->val = val;
            this->prev = nullptr;
            this->next = nullptr;
            this->child = nullptr;
        }
};


Node* flatten(Node* head) {
    stack<Node*> container;
    Node* final;
    Node* finalTail = final;

    Node* temp = head;
    while (temp->next != nullptr) {
        if(final == nullptr){
            final = temp;
        }
        if(temp->child == nullptr){
            temp = temp->next;
        }
        if(temp->child != nullptr ) {
            container.push(temp->next);
            temp->next = temp->child;
            temp->child = nullptr;
            temp->next->prev = temp;
        }
    }
    while (!container.empty()) {
        temp->next = container.top();
        temp->next->prev = temp;
        container.pop();
        while(temp->next != nullptr){
            temp = temp->next;
        }
    }
    return head;
}



int main () {

    
    return 0;
}