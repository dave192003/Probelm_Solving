#include <iostream>
#include <vector>
using namespace std;
int main(){

    int size, number, counter = 0;
    cout << "Enter a size: ";
    cin >> size;

    vector<int> numbers(size);
 
    while (counter != size ){
        cout << "Enter a number: ";
        cin >> number;
        numbers[counter] = number;
        counter++;
    }

    int highest = numbers[0];
    int second_highest;

    for (int i = 1; i < size; i++){
        if ( numbers[i] > highest){
            second_highest = highest;
            highest = numbers[i];
         }
    }

    cout << "Highest: " << highest << endl;
    cout << "Second Highest: " << second_highest << endl;
    
    return 0;
}
