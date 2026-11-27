#include <iostream>
#include <list>
using namespace std;

class Node
{
public:
    int data;
    Node *Prev;
    Node *Next;

    Node()
    {
        this->data = 0;
        this->Prev = NULL;
        this->Next = NULL;
    }

    Node(int data)
    {
        this->data = data;
        this->Prev = NULL;
        this->Next = NULL;
    }
};

void print(Node *&head)
{
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->data << " ";
        temp = temp->Next;
    }
}

int getLength(Node *head)
{
    int len = 0;
    Node *temp = head;
    while (temp != NULL)
    {
        temp = temp->Next;
        len++;
    }
    return len;
}

void insertAtHead(Node *&head, Node *&tail, int data)
{
    if (head == NULL)
    {
        Node *newNode = new Node(data);
        head = newNode;
        tail = newNode;
    }
    else
    {
        Node *newNode = new Node(data);
        newNode->Next = head;
        head->Prev = newNode;
        head = newNode;
    }
}

void insertAtTail(Node *&head, Node *&tail, int data)
{
    if (head == NULL)
    {
        Node *newNode = new Node(data);
        head = newNode;
        tail = newNode;
    }
    else
    {
        Node *newNode = new Node(data);
        tail->Next = newNode;
        newNode->Prev = tail;
        tail = newNode;
    }
}

void insertAtPosition(Node *&head, Node *&tail, int data, int position)
{
    if (head == NULL)
    {
        Node *newNode = new Node(data);
        head = newNode;
        tail = newNode;
    }
    else
    {
        // LL is not empty
        if (position == 1)
        {
            insertAtHead(head, tail, data);
            return;
        }
        int len = getLength(head);
        if (position > len)
        {
            insertAtTail(head, tail, data);
            return;
        }
        // insert at middle
        int i = 1;
        Node *prevNode = head;
        while (i < position - 1)
        {
            prevNode = prevNode->Next;
            i++;
        }
        Node *curr = prevNode->Next;

        // step 2
        Node *newNode = new Node(data);

        // step 3
        prevNode->Next = newNode;
        newNode->Prev = prevNode;
        curr->Prev = newNode;
        newNode->Next = curr;
    }
}

int main()
{
    Node *first = new Node(10);
    Node *second = new Node(20);
    Node *third = new Node(30);
    Node *four = new Node(40);

    Node *head = first;
    Node *tail = four;

    first->Next = second;
    second->Prev = first;

    second->Next = third;
    third->Prev = second;

    third->Next = four;
    four->Prev = third;

    print(first);

    insertAtHead(head, tail, 101);
    cout << endl;
    print(head);

    insertAtTail(head, tail, 210);
    cout << endl;
    print(head);

    insertAtPosition(head, tail, 510, 3);
    cout << endl;
    print(head);
}
