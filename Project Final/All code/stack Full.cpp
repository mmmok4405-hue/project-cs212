#include <iostream>
#include <string>
using namespace std;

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
        cout << "Element Added" << endl;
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
        cout << "Deleted: " << stackArray[top] << endl;
        top--;
    }
}

void displayStack()
{
    if (top == -1)
    {
        cout << "Stack is Empty" << endl;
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

int main()
{
    int choice;
    string text;

    do
    {
        cout << "\n===== Stack Menu =====";
        cout << "\n1. Push";
        cout << "\n2. Pop";
        cout << "\n3. Display";
        cout << "\n4. Check Empty";
        cout << "\n5. Check Full";
        cout << "\n6. Size";
        cout << "\n0. Exit";
        cout << "\nChoice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter text: ";
            cin >> text;
            push(text);
            break;

        case 2:
            pop();
            break;

        case 3:
            displayStack();
            break;

        case 4:
            if (isStackEmpty())
                cout << "Stack is Empty" << endl;
            else
                cout << "Stack is Not Empty" << endl;
            break;

        case 5:
            if (isStackFull())
                cout << "Stack is Full" << endl;
            else
                cout << "Stack is Not Full" << endl;
            break;

        case 6:
            cout << "Size: " << stackSize() << endl;
            break;

        case 0:
            cout << "Exit" << endl;
            break;

        default:
            cout << "Invalid Choice" << endl;
        }

    } while (choice != 0);

    return 0;
}