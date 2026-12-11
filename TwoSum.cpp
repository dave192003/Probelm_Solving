
#include <iostream>
using namespace std;

int main() {

    int size, target, digit;
    int arr[size];

    cout << "Enter the size of an array: ";
    cin >> size;

    for (int i = 0; i < size; i++){
        cout << "Input any number: ";
        cin >> digit;
        arr[i] = digit;
    }

    cout << "Enter the target digit based on your inputed digits: ";
    cin >> target;

    for (int j = 0; j < size; j++){
        for (int k = j +1; k < size; k++){
            if (arr[j] + arr[k] == target){
                cout << "Digits Found: " << arr[j] << " at index " << j << " and " << arr[k] << " at index " << k << endl;
             }
            else {
                continue;
            }
        }
    }
    return 0;
}