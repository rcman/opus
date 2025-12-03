#include <iostream>
#include <string>

// Function that modifies a value through a pointer
void doubleValue(int* ptr) {
    *ptr *= 2;
}

// Function that swaps two values using pointers
void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// A simple struct to demonstrate pointers to structs
struct Player {
    std::string name;
    int health;
    int score;
};

int main() {
    // 1. Basic pointer usage
    int value = 42;
    int* ptr = &value;  // ptr holds the address of value
    
    std::cout << "=== Basic Pointer Usage ===\n";
    std::cout << "Value: " << value << "\n";
    std::cout << "Address of value: " << &value << "\n";
    std::cout << "Pointer holds address: " << ptr << "\n";
    std::cout << "Dereferenced pointer: " << *ptr << "\n\n";
    
    // 2. Modifying values through pointers
    std::cout << "=== Modifying Through Pointers ===\n";
    *ptr = 100;  // Change value through the pointer
    std::cout << "After *ptr = 100, value is now: " << value << "\n\n";
    
    // 3. Passing pointers to functions
    std::cout << "=== Pointers as Function Parameters ===\n";
    int num = 5;
    std::cout << "Before doubleValue: " << num << "\n";
    doubleValue(&num);
    std::cout << "After doubleValue: " << num << "\n\n";
    
    // 4. Swapping with pointers
    std::cout << "=== Swapping Values ===\n";
    int x = 10, y = 20;
    std::cout << "Before swap: x=" << x << ", y=" << y << "\n";
    swap(&x, &y);
    std::cout << "After swap: x=" << x << ", y=" << y << "\n\n";
    
    // 5. Pointers and arrays
    std::cout << "=== Pointers and Arrays ===\n";
    int scores[] = {85, 92, 78, 95, 88};
    int* arrayPtr = scores;  // Array decays to pointer
    
    std::cout << "Array elements via pointer arithmetic:\n";
    for (int i = 0; i < 5; i++) {
        std::cout << "  scores[" << i << "] = " << *(arrayPtr + i) << "\n";
    }
    std::cout << "\n";
    
    // 6. Pointer to struct
    std::cout << "=== Pointer to Struct ===\n";
    Player player1 = {"Hero", 100, 0};
    Player* playerPtr = &player1;
    
    std::cout << "Accessing struct members via pointer:\n";
    std::cout << "  Name: " << playerPtr->name << "\n";
    std::cout << "  Health: " << playerPtr->health << "\n";
    
    playerPtr->score += 500;  // Modify through pointer
    std::cout << "  Score after bonus: " << player1.score << "\n\n";
    
    // 7. Dynamic memory allocation
    std::cout << "=== Dynamic Memory (new/delete) ===\n";
    int* dynamicInt = new int(42);
    std::cout << "Dynamically allocated int: " << *dynamicInt << "\n";
    delete dynamicInt;
    dynamicInt = nullptr;  // Good practice: nullify after delete
    
    // Dynamic array
    int size = 5;
    int* dynamicArray = new int[size];
    for (int i = 0; i < size; i++) {
        dynamicArray[i] = i * 10;
    }
    std::cout << "Dynamic array: ";
    for (int i = 0; i < size; i++) {
        std::cout << dynamicArray[i] << " ";
    }
    std::cout << "\n";
    delete[] dynamicArray;
    dynamicArray = nullptr;
    std::cout << "\n";
    
    // 8. Pointer to pointer
    std::cout << "=== Pointer to Pointer ===\n";
    int val = 999;
    int* p1 = &val;
    int** p2 = &p1;  // Pointer to pointer
    
    std::cout << "val = " << val << "\n";
    std::cout << "*p1 = " << *p1 << "\n";
    std::cout << "**p2 = " << **p2 << "\n";
    
    **p2 = 123;  // Modify through double pointer
    std::cout << "After **p2 = 123, val = " << val << "\n\n";
    
    // 9. Null pointer check
    std::cout << "=== Null Pointer Safety ===\n";
    int* safePtr = nullptr;
    if (safePtr != nullptr) {
        std::cout << "Pointer is valid\n";
    } else {
        std::cout << "Pointer is null, skipping dereference\n";
    }
    
    return 0;
}