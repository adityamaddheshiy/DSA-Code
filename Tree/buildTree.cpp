#include <iostream>
#include <queue>
using namespace std;

class Node
{
public:
    int data;
    Node *left;
    Node *right;
    Node(int data)
    {
        this->data = data;
        this->left = NULL;
        this->right = NULL;
    }
};
Node *buildTree()
{
    int data;
    cin >> data;

    // base case
    if (data == -1)
    {
        return NULL;
    }
    Node *root = new Node(data);
    cout << "enter the data for inserting in left:" << endl;
    root->left = buildTree();
    cout << "enter the data for inserting in right :" << endl;
    root->right = buildTree();
    return root;

    // input data : 1 3 7 -1 -1 11 -1 -1 5 17 -1 -1 -1;
}

// Level Order Traversal we use queue for level order traversal;
void levelOrderTraversal(Node *root)
{
    queue<Node *> q;
    q.push(root);

    // empty check kr rhe hai ya par
    while (!q.empty())
    {
        Node *temp = q.front();
        q.pop();

        cout << temp->data << " ";
        if (temp->left)
        {
            q.push(temp->left);
        }
        if (temp->right)
        {
            q.push(temp->right);
        }
    }
}

void levelWiseOutput(Node *root)
{
    // Base Case
    if (root == NULL)
    {
        return;
    }

    queue<Node *> q;
    q.push(root);

    while (!q.empty())
    {

        // current level mein jitne nodes hai unki count store hoti hai 
        int size = q.size();


        // yhe loop sirf surrent level ke nodes process karta hai 
        for (int i = 0; i < size; i++){
            Node *temp = q.front();
            q.pop();

            cout << temp->data << " ";
            if (temp->left)
            {
                q.push(temp->left);
            }
            if (temp->right)
            {
                q.push(temp->right);
            }
        }

        cout << endl; // next levet keliye new line 
    }
   
}

//preOrder Tree 
void preOrder (Node* root){
    // Base Case 
    if(root == NULL){
        return;
    }
    cout<<root->data<<" ";
    preOrder(root->left);
    preOrder(root->right);
}

// InOrder Tree 
void inOrder(Node* root){
    // Base Case 
    if(root == NULL){
        return;
    }
    inOrder(root->left );
    cout<<root->data<<" ";
    inOrder(root->right);
}

// postOrder
void postOrder(Node* root){
    if(root ==NULL){
        return;
    }
    postOrder(root->left);
    postOrder(root->right);
    cout<<root->data<<" ";
}


int main()
{
    cout << "enter the root data :" << endl;
    Node *root = buildTree();
    // Node* root;

    // cout<<"After the levelOrder answer"<<endl;
    // levelOrderTraversal(root);

    // cout << "Level wise output " << endl;
    // levelWiseOutput(root);


    cout<<"print preOrder Tree"<<endl;
    preOrder(root);
    cout<<endl;

    cout<<"printing inOrder Tree : "<<endl;
    inOrder(root);
    cout<<endl;

    cout<<"printing postOrder Tree "<<endl;
    postOrder(root);
    return 0;
}