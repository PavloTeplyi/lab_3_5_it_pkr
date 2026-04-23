#pragma once

struct Node {
    double data;
    Node* next;
};

void push(Node*& top, double value);
bool createStackFromFile(Node*& top, const char* filename);
void printStack(Node* top);
void clearStack(Node*& top);

int countElements(Node* top);
double calculateArithmeticMean(Node* top);
double calculateGeometricMean(Node* top);

