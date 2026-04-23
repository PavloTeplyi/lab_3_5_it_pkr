#include <iostream>
#include "Header.h"

int main() {
    
    setlocale(LC_ALL, "uk_UA.UTF-8");

    Node* myStack = nullptr; 
    const char* filename = "numbers.txt";

    if (!createStackFromFile(myStack, filename) || myStack == nullptr) {
        std::cerr << "Помилка: Не вдалося зчитати дані з файлу " << filename << std::endl;
        return 1;
    }

    std::cout << "Вміст стеку (зверху вниз): ";
    printStack(myStack);

    int elementsCount = countElements(myStack);
    double arithMean = calculateArithmeticMean(myStack);
    double geomMean = calculateGeometricMean(myStack);

    std::cout << "Кількість елементів: " << elementsCount << std::endl;
    std::cout << "Середнє арифметичне: " << arithMean << std::endl;
    std::cout << "Середнє геометричне: " << geomMean << std::endl;

    // Звільнення динамічної пам'яті
    clearStack(myStack);

    return 0;
}