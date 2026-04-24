#include <iostream>
#include <vector>

using namespace std;
int firstNumber = 0;
int secondNumber = 1;
int number;

vector<int> sequence = {};

void fibonacciGenerator(const int num) {
    sequence = {0, 1};

    for (int i = 2; i < num; i++) {
        int nextNumber = firstNumber + secondNumber;
        sequence.push_back(nextNumber);
        firstNumber = secondNumber;
        secondNumber = nextNumber;
    }
}

int main() {
    cout << "Enter number: ";
    cin >> number;

    if (number < 1) {
        cout << "Invalid Input";
    } else if (number == 1) {
        sequence = {0};
    } else if (number == 2) {
        sequence = {0, 1};
    } else {
        fibonacciGenerator(number);
    }

    for (int i : sequence) {
        cout << i << ", ";
    }
    return 0;
}