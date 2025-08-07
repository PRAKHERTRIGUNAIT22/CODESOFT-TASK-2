#include <iostream>
using namespace std;

int main() {
    double num1, num2;
    char op;

    cout << "===== Basic Calculator =====" << endl;


    cout << "Enter first number: ";
    cin >> num1;

  
    cout << "Enter an operator (+, -, *, /): ";
    cin >> op;

    // Input second number
    cout << "Enter second number: ";
    cin >> num2;

    cout << "\nResult: ";
   
    switch (op) {
        case '+':
            cout << num1 + num2 << endl;
            break;
        case '-':
            cout << num1 - num2 << endl;
            break;
        case '*':
            cout << num1 * num2 << endl;
            break;
        case '/':
            if (num2 != 0)
                cout << num1 / num2 << endl;
            else
                cout << "Error! Division by zero is not allowed." << endl;
            break;
        default:
            cout << "Invalid operator!" << endl;
    }

    return 0;
}
