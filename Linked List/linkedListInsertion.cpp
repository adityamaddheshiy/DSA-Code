#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node()
    {
        this->data = 0;
        this->next = NULL;
    }
    Node(int data)
    {
        this->data = data;
        this->next = NULL;
    }
};
// Find LL Length ;
int findLLlength(Node* &head){
    int len = 0;
    Node* temp = head;

    while(temp != NULL){
        len++;
        temp = temp->next;
    }
    return len;
}
void insertAtHead(Node *&head, Node *&tail, int data)
{

    // use this code when head and tail both are empty only if wala code
    if (head == NULL)
    {
        Node *newNode = new Node(data);
        head = newNode;
        tail = newNode;
        return;
    }

    Node *newNode = new Node(data);
    newNode->next = head;
    head = newNode;
}
void insertAtTail(Node *&head, Node *&tail, int data)
{

    // use this code when head and tail both are empty only if wala code
    if (head == NULL)
    {
        Node *newNode = new Node(data);
        head = newNode;
        tail = newNode;
        return;
    }
    Node *newNode = new Node(data);
    tail->next = newNode;
    tail = newNode;
}

void insertAtPosition(Node *&head, Node *&tail, int position, int data)
{
    if (head == NULL)
    {
        Node *newNode = new Node(data);
        head = newNode;
        tail = newNode;
        return;
    }

    if (position == 0)
    {
        insertAtHead(head, tail, data);
        return;
    }

    int length = findLLlength(head);

    if (position >= length)
    {
        insertAtTail(head, tail, data);
        return;
    }

    int i = 1;
    Node *previous = head;
    while (i < position)
    {
        previous = previous->next;
        i++;
    }
    Node *curr = previous->next;

    Node *newNode = new Node(data);

    newNode->next = curr;

    previous->next = newNode;
}




// use this code for printing the data from head or tail ;
void print(Node *&head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
}

int main()
{

    Node *head = NULL;
    Node *tail = NULL;

    // use below (comment) line code when the head has the atleast one element
    // Node* head = new Node(10);
    insertAtHead(head, tail, 20);
    insertAtHead(head, tail, 30);
    insertAtHead(head, tail, 40);
    insertAtHead(head, tail, 50);

    cout << "Before insert LL Data:";
    print(head);

    cout << endl;

    // use below (comment) line code when the Tail has the atleast one element
    // Node* tail = new Node(10);
    insertAtTail(head, tail, 101);

    cout << "After insert LL Data :";
    print(head);

    // print(tail);  -> print last element which place is tail;
    cout << "\n Tail->Data is : " << tail->data;

    insertAtPosition(head, tail, 4, 105);

    cout << endl;
    cout << "After insert At Position LL Data :";
    print(head);
    cout << "\n Tail->Data is : " << tail->data << endl;

    return 0;
}