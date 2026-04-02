#include <iostream>
using namespace std;

#include <iostream>
void func(int arr[], int size) {
    std::cout << "In func, sizeof(arr): " << sizeof(arr) << std::endl;  
}
int main() {
    int arr[5] = {1,2,3,4,5};
    std::cout << "In main, sizeof(arr): " << sizeof(arr) << std::endl;
    func(arr, 5);  
    return 0;
}



#include <iostream>

int main() {
    int rows = 3;  
    int cols = 4;

    int** arr = new int*[rows];

    for (int i = 0; i < rows; ++i) {
        arr[i] = new int[cols];
    }

    // Initialize elements (example: fill with row*cols + col)
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            arr[i][j] = i * cols + j;
        }
    }

    // Traverse and print
    std::cout << "Dynamic 2D Array:" << std::endl;
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) {
            std::cout << arr[i][j] << " ";
        }
        std::cout << std::endl;
    }
    // Output:
    // 0 1 2 3
    // 4 5 6 7
    // 8 9 10 11

    for (int i = 0; i < rows; ++i) {
        delete[] arr[i];
    }
    delete[] arr;

    return 0;
}





#include <iostream>
int main() {
    int arr[2][3] = {{1,2,3}, {4,5,6}};
    std::cout << "Address of arr[0][0]: " << &arr[0][0] << std::endl;
    std::cout << "Address of arr[0][1]: " << &arr[0][1] << std::endl;  
    std::cout << "Address of arr[1][0]: " << &arr[1][0] << std::endl;  
    return 0;
}

