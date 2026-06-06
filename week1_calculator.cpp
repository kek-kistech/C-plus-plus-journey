#include <iostream>
#include <cmath>
using namespace std;

int main() {
    cout << "Simple Calculator" << endl;
    cout << "Operators: + - * / ^ sqrt" << endl;
    cout << "Enter operator: ";

    char op[5];
    cin >> op;

    string sop = op;

    if (sop == "sqrt") {
        double a;
        cout << "Enter number: ";
        cin >> a;
        if (a < 0)
            cout << "Error: Cannot take sqrt of negative number." << endl;
        else
            cout << "Result: " << sqrt(a) << endl;
    } else {
        double a, b;
        cout << "Enter two numbers: ";
        cin >> a >> b;

        if (sop == "+")
            cout << "Result: " << a + b << endl;
        else if (sop == "-")
            cout << "Result: " << a - b << endl;
        else if (sop == "*")
            cout << "Result: " << a * b << endl;
        else if (sop == "/") {
            if (b == 0)
                cout << "Error: Division by zero." << endl;
            else
                cout << "Result: " << a / b << endl;
        } else if (sop == "^")
            cout << "Result: " << pow(a, b) << endl;
        else
            cout << "Unknown operator." << endl;
    }

    return 0;
}
