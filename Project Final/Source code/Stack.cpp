#include "Stack.h"
#include <iostream>
using namespace std;

//  Stack
string stackArray[100];
int top = -1;

void push(string text)
{
    if (top == 99)
    {
        cout << "Stack is Full" << endl;
    }
    else
    {
        top++;
        stackArray[top] = text;
    }
}

void pop()
{
    if (top == -1)
    {
        cout << "Stack is Empty" << endl;
    }
    else
    {
        cout << "Removed from recent changes: " << stackArray[top] << endl;
        top--;
    }
}

void displayStack()
{
    if (top == -1)
    {
        cout << "No recent changes" << endl;
    }
    else
    {
        for (int i = top; i >= 0; i--)
        {
            cout << stackArray[i] << endl;
        }
    }
}

bool isStackEmpty()
{
    return top == -1;
}

bool isStackFull()
{
    return top == 99;
}

int stackSize()
{
    return top + 1;
}
