#include <iostream>
using namespace std;
struct Node{
    int data;
    struct Node* next;
};
void display(Node* head){
    Node* ptr1 = head;
    while ( ptr1 != NULL){
        cout<<ptr1->data<<"->";
        ptr1 = ptr1->next;
    }
}
int main(){
    Node *node1 = new Node();
    Node *node2 = new Node();
    Node *node3 = new Node();

    node1->data = 10;
    node2->data = 20;
    node3->data = 30;
    Node *head = node1;

    node1->next = node2;
    node2 -> next = node3;
    node3 -> next = NULL;
    display(head);

    return 0;
}