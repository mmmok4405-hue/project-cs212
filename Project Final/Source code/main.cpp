#include <iostream>
#include <string>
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

// Hotel System
ResNode *root = NULL;

void checkIn(int id, string name)
{
    if (searchRes(root, id) != NULL)
    {
        cout << "That reservation ID already exists." << endl;
        return;
    }

    int room = findAvailableRoom();

    if (room == 0)
    {
        enqueue(name);
        push("Guest added to waiting queue");
        cout << "No room available. " << name << " is waiting." << endl;
    }
    else
    {
        RoomNode *r = searchRoom(room);
        r->status = 1;
        root = insertRes(root, id, name, room);
        push("Check-in done");
        cout << name << " checked in to room " << room << endl;
    }
}

void checkOut(int id)
{
    ResNode *res = searchRes(root, id);

    if (res == NULL)
    {
        cout << "Reservation not found." << endl;
        return;
    }

    int room = res->room;
    cout << res->name << " checked out from room " << room << endl;
    push("Check-out done");

    if (!isQueueEmpty())
    {
        string nextGuest = dequeue();
        res->name = nextGuest;
        push("Waiting guest got the room");
        cout << "Room " << room << " given to waiting guest: " << nextGuest << endl;
    }
    else
    {
        RoomNode *r = searchRoom(room);
        r->status = 0;
        res->name = "(empty)";
    }
}

// Main
int main()
{
    int choice, id, room;
    string name;

    do
    {
        cout << "\n===== Hotel Room Allocation =====";
        cout << "\n1.  Add Room";
        cout << "\n2.  Display Rooms";
        cout << "\n3.  Check-in";
        cout << "\n4.  Check-out";
        cout << "\n5.  Find Reservation";
        cout << "\n6.  Display All Reservations";
        cout << "\n7.  Display Waiting Queue";
        cout << "\n8.  Display Recent Changes";
        cout << "\n9.  Removed Last Change (Pop)";
        cout << "\n10. Delete Room";
        cout << "\n11. Sort Rooms";
        cout << "\n12. Display Reservations Inorder";
        cout << "\n13. Display Reservations Preorder";
        cout << "\n14. Display Reservations Postorder";
        cout << "\n15. Display Stack Size";
        cout << "\n16. Display Queue Size";
        cout << "\n17. Check if Stack is Empty";
        cout << "\n18. Check if Stack is Full";
        cout << "\n19. Check if Queue is Empty";
        cout << "\n20. Check if Queue is Full";
        cout << "\n21. Peek Front of Queue";
        cout << "\n22. Peek Rear of Queue";
        cout << "\n23. Display Stack";
        cout << "\n24. Display Queue";
        cout << "\n25. Pop from Stack";
        cout << "\n26. Dequeue from Queue";
        cout << "\n27. delete Reservation";
        cout << "\n0.  Exit";
        cout << "\nChoice: ";

        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Room Number: ";
            cin >> room;
            if (searchRoom(room) != NULL)
                cout << "Room already exists." << endl;
            else
                insertRoom(room);
            break;

        case 2:
            displayRooms();
            break;

        case 3:
            cout << "Reservation ID: ";
            cin >> id;
            cout << "Guest name: ";
            cin >> name;
            checkIn(id, name);
            break;

        case 4:
            cout << "Reservation ID: ";
            cin >> id;
            checkOut(id);
            break;

        case 5:
            cout << "Reservation ID: ";
            cin >> id;
            showReservation(searchRes(root, id));
            break;

        case 6:
            displayRes(root);
            break;

        case 7:
            displayQueue();
            break;

        case 8:
            displayStack();
            break;

        case 9:
            pop();
            break;

        case 10:
            cout << "Room Number: ";
            cin >> room;
            deleteRoom(room);
            break;

        case 11:
            sortRooms();
            break;

        case 12:
            cout << "Inorder Traversal: " << endl;
            inorder(root);
            break;

        case 13:
            cout << "Preorder Traversal: " << endl;
            preorder(root);
            break;

        case 14:
            cout << "Postorder Traversal: " << endl;
            postorder(root);
            break;

        case 15:
            cout << "Stack Size: " << stackSize() << endl;
            break;

        case 16:
            cout << "Queue Size: " << queueSize() << endl;
            break;

        case 17:
            if (isStackEmpty())
                cout << "Stack is Empty" << endl;
            else
                cout << "Stack is Not Empty" << endl;
            break;

        case 18:
            if (isStackFull())
                cout << "Stack is Full" << endl;
            else
                cout << "Stack is Not Full" << endl;
            break;

        case 19:
            if (isQueueEmpty())
                cout << "Queue is Empty" << endl;
            else
                cout << "Queue is Not Empty" << endl;
            break;

        case 20:
            if (isQueueFull())
                cout << "Queue is Full" << endl;
            else
                cout << "Queue is Not Full" << endl;
            break;

        case 21:
            peek();
            break;

        case 22:
            getrear();
            break;

        case 23:
            displayStack();
            break;

        case 24:
            displayQueue();
            break;

        case 25:
            pop();
            break;

        case 26:
        {
            string removedGuest = dequeue();
            if (removedGuest == "")
                cout << "Queue is Empty" << endl;
            else
                cout << "Removed from waiting queue: " << removedGuest << endl;
        }
        break;

        case 27:
            cout << "Reservation ID: ";
            cin >> id;
            if (searchRes(root, id) == NULL)
                cout << "Reservation not found." << endl;
            else
            {
                root = deleteRes(root, id);
                cout << "Reservation deleted." << endl;
            }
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
