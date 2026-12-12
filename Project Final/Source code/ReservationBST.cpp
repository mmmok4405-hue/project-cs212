#include "ReservationBST.h"
#include <iostream>
using namespace std;

// BST
struct ResNode
{
    int id;
    string name;
    int room;
    ResNode *left;
    ResNode *right;
};

ResNode *newResNode(int id, string name, int room)
{
    ResNode *n = new ResNode;
    n->id = id;
    n->name = name;
    n->room = room;
    n->left = NULL;
    n->right = NULL;
    return n;
}

ResNode *insertRes(ResNode *root, int id, string name, int room)
{
    if (root == NULL)
        return newResNode(id, name, room);

    if (id < root->id)
        root->left = insertRes(root->left, id, name, room);
    else
        root->right = insertRes(root->right, id, name, room);

    return root;
}

ResNode *searchRes(ResNode *root, int id)
{
    if (root == NULL)
        return NULL;

    if (root->id == id)
        return root;

    if (id > root->id)
        return searchRes(root->right, id);
    else
        return searchRes(root->left, id);
}

void displayRes(ResNode *root)
{
    if (root == NULL)
        return;

    displayRes(root->left);
    cout << "ID: " << root->id << " | Guest: " << root->name
         << " | Room: " << root->room << endl;
    displayRes(root->right);
}

ResNode *getSuccessor(ResNode *curr)
{
    curr = curr->right;
    while (curr != NULL && curr->left != NULL)
        curr = curr->left;
    return curr;
}
ResNode *deleteRes(ResNode *root, int id)
{
    if (root == NULL)
        return root;
    if (root->id > id)
        root->left = deleteRes(root->left, id);
    else if (root->id < id)
        root->right = deleteRes(root->right, id);
    else
    {
        if (root->left == NULL)
        {
            ResNode *temp = root->right;
            delete root;
            return temp;
        }
        if (root->right == NULL)
        {
            ResNode *temp = root->left;
            delete root;
            return temp;
        }
        ResNode *succ = getSuccessor(root);
        root->id = succ->id;
        root->name = succ->name;
        root->room = succ->room;
        root->right = deleteRes(root->right, succ->id);
    }
    return root;
}
void inorder(ResNode *root)
{
    if (root == NULL)
        return;
    inorder(root->left);
    cout << "ID: " << root->id << " | Guest: " << root->name << " | Room: " << root->room << endl;
    inorder(root->right);
}
void preorder(ResNode *root)
{
    if (root == NULL)
        return;
    cout << root->id << " ";
    preorder(root->left);
    preorder(root->right);
}
void postorder(ResNode *root)
{
    if (root == NULL)
        return;
    postorder(root->left);
    postorder(root->right);
    cout << root->id << " ";
}

void showReservation(ResNode *node)
{
    if (node == NULL)
    {
        cout << "Reservation not found." << endl;
        return;
    }
    cout << "ID: " << node->id << endl;
    cout << "Guest: " << node->name << endl;
    cout << "Room: " << node->room << endl;
}
