
#include <iostream>
#include <cassert>
#include "src.hpp"

int main() {
    int **p = nullptr;
    
    // Test Init
    Init(p, 3);
    std::cout << "Init completed\n";
    
    // Test Add_element
    Add_element(p, 1, 10);
    Add_element(p, 1, 20);
    Add_element(p, 2, 30);
    Add_element(p, 1, 40);
    std::cout << "Add_element completed\n";
    
    // Test Get_element
    assert(Get_element(p, 1, 1) == 10);
    assert(Get_element(p, 1, 2) == 20);
    assert(Get_element(p, 1, 3) == 40);
    assert(Get_element(p, 2, 1) == 30);
    std::cout << "Get_element tests passed\n";
    
    // Test adding more elements to trigger resizing
    for (int i = 0; i < 10; i++) {
        Add_element(p, 3, i * 100);
    }
    assert(Get_element(p, 3, 1) == 0);
    assert(Get_element(p, 3, 10) == 900);
    std::cout << "Resizing test passed\n";
    
    // Test Clear
    Clear(p, 3);
    std::cout << "Clear completed\n";
    
    std::cout << "All tests passed!\n";
    return 0;
}
