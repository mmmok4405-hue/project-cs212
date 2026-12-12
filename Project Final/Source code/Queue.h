#pragma once
#include <string>
using namespace std;

extern string queueArray[100];
extern int front;
extern int rear;

void enqueue(string name);
string dequeue();
void peek();
void getrear();
bool isQueueEmpty();
bool isQueueFull();
int queueSize();
void displayQueue();
