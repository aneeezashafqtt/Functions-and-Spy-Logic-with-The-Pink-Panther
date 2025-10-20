#include <iostream>
using namespace std;
void showMenu() {
    cout << "\nChoose an operation:\n";
    cout << "1. Add\n";
    cout << "2. Subtract\n";
    cout << "3. Multiply\n";
    cout << "4. Divide\n";
    cout << "5. Exit\n";
    cout << "Your choice: ";
}
void  message() {
    cout << "Pink Panther is processing..." << endl;
}
void displayresult(double result) { 
    cout << "Result: " << result << endl;
   cout << "===========================" << endl;
}
double add(double a, double b) {
    return a + b;
}
double subtract(double a, double b) {
    return a - b;
}
double multiply(double a, double b) {
    return a * b;
}
double divide(double a, double b) {
    if (b == 0) {
      cout << "Error: Division by zero is not allowed!" << endl;
        return 0;
    }
    return a / b;
}
int main() {
    cout << "Welcome, Agent Panther!" << endl;
    double n1, n2;
    int c;
    cout << "Enter two numbers: ";
    cin >> n1 >> n2;
    while (true) {
        showMenu();
        cin >> c;
        if (c == 5) {
            cout << "Goodbye, Agent Panther!" << endl;
            break;
        }
        message();
        switch (c) {
        case 1:
            displayresult(add(n1, n2));
            break;
        case 2:
            displayresult(subtract(n1, n2));
            break;
        case 3:
            displayresult(multiply(n1, n2));
            break;
        case 4:
            displayresult(divide(n1, n2));
            break;
        default:
            cout << "Invalid choice! Please try again." << endl;
            break;
        }
    } 
    return 0;
}