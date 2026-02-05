#include <iostream>
#include <vector>
#include <algorithm> // For copy
#include <iterator>  // For ostream iterator

using namespace std;

int main() {
    // Initialize vector with the values from the exercise
    vector<int> intVector = {5, 7, 9, 11, 13};

    // Initialize screen as an ostream_iterator for standard output
    ostream_iterator<int> screen(cout, " ");

    cout << "The elements of intVector are: ";

    // The statement from the exercise 
    copy(intVector.begin(), intVector.end(), screen);

    cout << endl;

    return 0;
}