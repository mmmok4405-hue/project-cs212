#include <iostream>
#include <string>
using namespace std;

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
        cout << "Guest Added" << endl;
    }
}

void dequeue()
{
    if (front == -1 || front > rear)
    {
        cout << "Queue is Empty" << endl;
    }
    else
    {
        cout << "Deleted: " << queueArray[front] << endl;
        front++;

        if (front > rear)
        {
            front = -1;
            rear = -1;
        }
    }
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

bool isEmpty()
{
    return front == -1;
}

bool isFull()
{
    return rear == 99;
}

int size()
{
    if (front == -1)
        return 0;

    return rear - front + 1;
}

void display()
{
    if (isEmpty())
    {
        cout << "Queue is Empty" << endl;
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

int main()
{
    int choice;
    string name;

    do
    {
        cout << "\n1. Enqueue";
        cout << "\n2. Dequeue";
        cout << "\n3. Peek";
        cout << "\n4. Get Rear";
        cout << "\n5. Display";
        cout << "\n6. Check Empty";
        cout << "\n7. Check Full";
        cout << "\n8. Size";
        cout << "\n0. Exit";
        cout << "\nChoice: ";

        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Guest name: ";
            cin >> name;
            enqueue(name);
            break;

        case 2:
            dequeue();
            break;

        case 3:
            peek();
            break;

        case 4:
            getrear();
            break;

        case 5:
            display();
            break;

        case 6:
            if (isEmpty())
                cout << "Queue is Empty";
            else
                cout << "Queue is Not Empty";
            break;

        case 7:
            if (isFull())
                cout << "Queue is Full";
            else
                cout << "Queue is Not Full";
            break;

        case 8:
            cout << "Size: " << size();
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