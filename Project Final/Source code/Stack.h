#pragma once
#include <string>
using namespace std;

extern string stackArray[100];
extern int top;

void push(string text);
void pop();
void displayStack();
bool isStackEmpty();
bool isStackFull();
int stackSize();
