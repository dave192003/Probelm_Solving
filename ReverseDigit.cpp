#include <iostream>
#include <stack>
using namespace std;
int main(){

    int number;
    cout << "Enter a number to reverse: ";
    cin >> number;

    while (number > 0){
        int digit = number % 10;
        cout << digit;
        number /= 10;
    }

    return 0;
}
