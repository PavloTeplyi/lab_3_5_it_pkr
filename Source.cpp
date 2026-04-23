#include "Header.h"
#include <iostream>
#include <fstream>
#include <cmath>

// Додавання елемента в стек
void push(Node*& top, double value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = top;
    top = newNode; 
}

// Формування заданого списку з файлу
bool createStackFromFile(Node*& top, const char* filename) {
    std::ifstream file(filename);
    if (!file.is_open()) {
        return false; // Повертаємо false, якщо файл не відкрито
    }

    double value;
    while (file >> value) {
        push(top, value);
    }

    file.close();
    return true;
}

void printStack(Node* top) {
    Node* current = top;
    while (current != nullptr) {
        std::cout << current->data << " ";
        current = current->next;
    }
    std::cout << std::endl;
}

// Визначення кількості елементів
int countElements(Node* top) {
    int count = 0;
    Node* current = top;
    while (current != nullptr) {
        count++;
        current = current->next;
    }
    return count;
}

// Обчислення середнього арифметичного
double calculateArithmeticMean(Node* top) {
    int count = 0;
    double sum = 0.0;
    Node* current = top;

    while (current != nullptr) {
        sum += current->data;
        count++;
        current = current->next;
    }

    if (count == 0) return 0.0;
    return sum / count;
}

// Обчислення середнього геометричного
double calculateGeometricMean(Node* top) {
    int count = 0;
    double product = 1.0;
    Node* current = top;

    while (current != nullptr) {
        product *= current->data;
        count++;
        current = current->next;
    }

    if (count == 0) return 0.0;

    // Формула: корінь n-го степеня з добутку елементів
    return std::pow(product, 1.0 / count);
}

// Очищення пам'яті (щоб уникнути витоків)
void clearStack(Node*& top) {
    while (top != nullptr) {
        Node* temp = top;
        top = top->next;
        delete temp;
    }
}