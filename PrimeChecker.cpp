#include <iostream>
using namespace std;

int main(){

    int number;
    int factors_counter = 0;
    cout << "Enter a number: ";
    cin >> number;

   for (int i = 1; i <= number; i++){
       number % i == 0 ? factors_counter++ : 0;
   }
    factors_counter == 2 ? cout << "Prime" : cout << "Composite";
    return 0;
}