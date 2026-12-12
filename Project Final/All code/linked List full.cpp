#include <iostream>
using namespace std;

struct Node
{
    int roomNumber;
    int status; // 0 = Available , 1 = Reserved
    Node *next;
};

Node *head = NULL;

void insert(int room)
{
    Node *newNode = new Node;

    newNode->roomNumber = room;
    newNode->status = 0;
    newNode->next = NULL;

    if (head == NULL)
    {
        head = newNode;
    }
    else
    {
        Node *temp = head;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newNode;
    }

    cout << "Room Added" << endl;
}

void display()
{
    if (head == NULL)
    {
        cout << "List is Empty" << endl;
        return;
    }

    Node *temp = head;

    while (temp != NULL)
    {
        cout << "Room: " << temp->roomNumber;

        if (temp->status == 0)
            cout << " Available";
        else
            cout << " Reserved";

        cout << endl;

        temp = temp->next;
    }
}

void search(int room)
{
    Node *temp = head;

    while (temp != NULL)
    {
        if (temp->roomNumber == room)
        {
            cout << "Room Found: " << temp->roomNumber << endl;
            return;
        }

        temp = temp->next;
    }

    cout << "Room Not Found" << endl;
}

void deleteRoom(int room)
{
    if (head == NULL)
    {
        cout << "List is Empty" << endl;
        return;
    }

    Node *temp = head;
    Node *prev = NULL;

    while (temp != NULL && temp->roomNumber != room)
    {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL)
    {
        cout << "Room Not Found" << endl;
    }
    else if (prev == NULL)
    {
        head = head->next;
        delete temp;
        cout << "Room Deleted" << endl;
    }
    else
    {
        prev->next = temp->next;
        delete temp;
        cout << "Room Deleted" << endl;
    }
}

void sort()
{
    if (head == NULL)
        return;

    Node *temp;
    Node *last = NULL;
    int swapped;

    do
    {
        swapped = 0;
        temp = head;

        while (temp->next != last)
        {
            if (temp->roomNumber > temp->next->roomNumber)
            {
                int x = temp->roomNumber;
                temp->roomNumber = temp->next->roomNumber;
                temp->next->roomNumber = x;

                x = temp->status;
                temp->status = temp->next->status;
                temp->next->status = x;

                swapped = 1;
            }

            temp = temp->next;
        }

        last = temp;

    } while (swapped == 1);

    cout << "List Sorted" << endl;
}

int main()
{
    int choice, room;

    do
    {
        cout << "\n1. Insert Room";
        cout << "\n2. Delete Room";
        cout << "\n3. Search Room";
        cout << "\n4. Display Rooms";
        cout << "\n5. Sort Rooms";
        cout << "\n0. Exit";
        cout << "\nChoice: ";

        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Room Number: ";
            cin >> room;
            insert(room);
            break;

        case 2:
            cout << "Room Number: ";
            cin >> room;
            deleteRoom(room);
            break;

        case 3:
            cout << "Room Number: ";
            cin >> room;
            search(room);
            break;

        case 4:
            display();
            break;

        case 5:
            sort();
            break;

        case 0:
            cout << "Exit";
            break;

        default:
            cout << "Invalid Choice";
        }

    } while (choice != 0);

    return 0;
}