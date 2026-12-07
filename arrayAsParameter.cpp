#include <iostream>

// In a function parameter, int A[] is adjusted to int* A.
// The function receives a pointer to the first element, not the whole array.
// Pass the array length separately because it cannot be recovered from the pointer.
void modifyArray(int A[], int size)
{
    std::cout << "Pointer-size ratio (not the array length) = "
              << sizeof(int*) / sizeof(int) << '\n';
    std::cout << "Array length passed separately = " << size << '\n';

    A[0] = 15; // The pointer refers to the original array, so this changes its first element.
}

// This function creates an array with dynamic storage and returns a pointer to its first element.
int* createArray(int size)
{
    int* A = new int[size];

    for (int i = 0; i < size; ++i)
    {
        A[i] = i + 1;
    }

    return A;
}

int main()
{
    int A[5] = {2, 4, 6, 8, 10};

    std::cout << "Array length in main = "
              << sizeof(A) / sizeof(A[0]) << '\n';
    modifyArray(A, 5);
    std::cout << "First element after modifyArray = " << A[0] << "\n\n";

    const int size = 5;
    int* dynamicArray = createArray(size);

    std::cout << "Dynamically allocated array: ";
    for (int i = 0; i < size; ++i)
    {
        std::cout << dynamicArray[i] << ' ';
    }
    std::cout << '\n';

    delete[] dynamicArray; // Release the memory allocated with new[].
    return 0;
}
