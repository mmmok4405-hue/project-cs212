#include "Room.h"
#include <iostream>
using namespace std;

// Linked List
struct RoomNode
{
    int roomNumber;
    int status;
    RoomNode *next;
};

RoomNode *head = NULL;

void insertRoom(int room)
{
    RoomNode *newNode = new RoomNode;
    newNode->roomNumber = room;
    newNode->status = 0;
    newNode->next = NULL;

    if (head == NULL)
    {
        head = newNode;
    }
    else
    {
        RoomNode *temp = head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newNode;
    }
    cout << "Room Added" << endl;
}

void displayRooms()
{
    if (head == NULL)
    {
        cout << "List is Empty" << endl;
        return;
    }

    RoomNode *temp = head;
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

RoomNode *searchRoom(int room)
{
    RoomNode *temp = head;
    while (temp != NULL)
    {
        if (temp->roomNumber == room)
            return temp;
        temp = temp->next;
    }
    return NULL;
}

void deleteRoom(int room)
{
    if (head == NULL)
    {
        cout << "List is Empty" << endl;
        return;
    }

    RoomNode *temp = head;
    RoomNode *prev = NULL;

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

void sortRooms()
{
    if (head == NULL)
        return;

    RoomNode *temp;
    RoomNode *last = NULL;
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

int findAvailableRoom()
{
    RoomNode *temp = head;
    while (temp != NULL)
    {
        if (temp->status == 0)
            return temp->roomNumber;
        temp = temp->next;
    }
    return 0;
}
