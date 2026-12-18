#include <iostream>
using namespace std;

int main() {
    int num = 42;
    int* ptr = &num;

    cout << "Value of num: " << num << "\n";
    cout << "Address of num: " << &num << "\n";
    cout << "Pointer ptr (address): " << ptr << "\n";
    cout << "Value via pointer: " << *ptr << "\n";

    return 0;
}
