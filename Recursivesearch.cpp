#include <iostream>

using namespace std;

// list[] is the array to search
// size is the total number of elements
// target is the value we are looking for
// current is the current index we are checking
int recursiveSeqSearch(const int list[], int size, int target, int current) {
    // Base Case 1: Target not found (reached the end of the array)
    if (current >= size) {
        return -1;
    }
    
    // Base Case 2: Target found!
    if (list[current] == target) {
        return current;
    }
    
    // Recursive Step: Look at the next index
    return recursiveSeqSearch(list, size, target, current + 1);
}

int main() {
    int myList[] = {5, 7, 9, 11, 13};
    int size = 5;
    int target = 11;

    // Start the search at index 0
    int result = recursiveSeqSearch(myList, size, target, 0);

    if (result != -1) {
        cout << "Target " << target << " found at index: " << result << endl;
    } else {
        cout << "Target " << target << " not found." << endl;
    }

    return 0;
}