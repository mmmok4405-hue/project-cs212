#include "Queue.h"
#include <iostream>
using namespace std;

//  Queue
string queueArray[100];
int front = -1;
int rear = -1;

void enqueue(string name)
{
    if (rear == 99)
    {
        cout << "Queue is Full" << endl;
    }
    else
    {
        if (front == -1)
            front = 0;

        rear++;
        queueArray[rear] = name;
    }
}

string dequeue()
{
    if (front == -1 || front > rear)
    {
        return "";
    }

    string name = queueArray[front];
    front++;

    if (front > rear)
    {
        front = -1;
        rear = -1;
    }
    return name;
}

void peek()
{
    if (front == -1)
        cout << "Queue is Empty" << endl;
    else
        cout << "Front: " << queueArray[front] << endl;
}

void getrear()
{
    if (rear == -1)
        cout << "Queue is Empty" << endl;
    else
        cout << "Rear: " << queueArray[rear] << endl;
}

bool isQueueEmpty()
{
    return front == -1;
}

bool isQueueFull()
{
    return rear == 99;
}

int queueSize()
{
    if (front == -1)
        return 0;

    return rear - front + 1;
}

void displayQueue()
{
    if (isQueueEmpty())
    {
        cout << "No guests are waiting" << endl;
    }
    else
    {
        cout << "Waiting guests: ";
        for (int i = front; i <= rear; i++)
        {
            cout << queueArray[i] << " ";
        }
        cout << endl;
    }
}
