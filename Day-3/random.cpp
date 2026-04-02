#include <iostream>
#include <algorithm> // Required header
#include <iterator>  // For std::begin and std::end

int main() {
    int arr[] = {1, 2, 3, 4, 5,3};

    // Using pointers directly
    // bool sorted = std::is_sorted(arr, arr + 6);

    // // Using standard helpers (recommended for arrays)
    bool check = std::is_sorted(std::begin(arr), std::end(arr));

    std::cout<< check; // Returns true
    return 0;
}
