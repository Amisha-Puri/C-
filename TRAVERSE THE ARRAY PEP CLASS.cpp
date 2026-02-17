/*#include <iostream>

int main() {
    int arr[] = {10, 20, 30, 40, 50};

    // Calculate the number of elements:
    // sizeof(arr) gives the total bytes of the array.
    // sizeof(arr[0]) gives the bytes of one element.
    // The division gives the number of elements.
    int size = sizeof(arr) / sizeof(arr[0]);

    std::cout << "Array elements using a standard for loop: ";
    // Traverse the array from index 0 to size - 1
    for (int i = 0; i < size; ++i) {
        std::cout << arr[i] << " "; // Access element by index
    }
    std::cout << std::endl;

    return 0;
}*/

#include <iostream>

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    // Calculate the size of the array
    int size = sizeof(arr) / sizeof(arr[0]);

    // A pointer to the first element of the array
    int* ptr = arr; // arr acts as a pointer to the first element

    std::cout << "Traversing the array using a pointer and size:" << std::endl;
    for (int i = 0; i < size; ++i) {
        // Access elements using pointer arithmetic: *(ptr + i) or ptr[i]
        std::cout << "Value at index " << i << ": " << *(ptr + i) << std::endl;
    }

    return 0;
}

