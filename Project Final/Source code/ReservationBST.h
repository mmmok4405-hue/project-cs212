#pragma once
#include <string>
using namespace std;

struct ResNode
{
    int id;
    string name;
    int room;
    ResNode *left;
    ResNode *right;
};

extern ResNode *root;

ResNode *newResNode(int id, string name, int room);
ResNode *insertRes(ResNode *root, int id, string name, int room);
ResNode *searchRes(ResNode *root, int id);
void displayRes(ResNode *root);
ResNode *getSuccessor(ResNode *curr);
ResNode *deleteRes(ResNode *root, int id);
void inorder(ResNode *root);
void preorder(ResNode *root);
void postorder(ResNode *root);
void showReservation(ResNode *node);
