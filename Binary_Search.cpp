// Online C++ compiler (editor)
// Write and run C++ online using this editor.

#include <iostream>
#include <vector>
using namespace std;

int main() {

    int size, number;
    cout << "Enter the size for an array: ";
    cin >> size;

    vector<int> array[size];

    for (int i = 0; i < size; i++){
        cout << "Enter any number: ";
        cin >> number;
        array[i].push_back(number);
    }

    // ascending sort
    for (int j = 0 ; j < size; j++){
        for( int k)
    }
    

    return 0;
}