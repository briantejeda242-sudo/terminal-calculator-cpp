#include <iostream>
using namespace std;
#include <cmath>


double a;
double b;
char operation;
string choice;



double multiply(double a, double b) {
    return a * b;
}

double add(double a, double b) {
    return a + b;
}

double subtract(double a, double b) {
    return a - b;
}

double divide(double a, double b) {
    if (b == 0 ) {
        cout << ("Division by zero is not allowed.");
        return 0;
        
    }
    return a / b;
}

double power(double a, double b) {

    return pow(a, b);
}
double squareRoot(double a) {

    if(a < 0) {
        cout << ("Square root of negative number is not allowed.");
        return 0;
    }
    return sqrt(a);
}

double cubeRoot(double a) {

    return cbrt(a);
}

double standardRemainder(double a, double b) {
    if (b == 0) {
        cout << ("Division by zero is not allowed.");
        return 0;
    }
    return fmod(a, b);
}

double degrees(double a) {
    return a * (M_PI / 180);
}
double radians(double a) {
    return a * (180 / M_PI);
}


int main(){


    while(true){




    cout << "([q] to quit), what opperation do you want to perform?\nadd[+], subtract[-]\nmultiply[*], divide[/])\npower[^](a: base b: exponent), squareRoot[s]\ncubeRoot[c], Standard Remainder[r]:\nscientific mode (S)[degrees or radians]\n";
    cin >> operation;


    








    switch(operation) {

        case 'q':
        cout << "Exiting the program." << "\n";
        return 0;

        case '+':
        cout << "enter first number\n";
        cin >> a;
        cout << "enter second number\n";
        cin >> b;
        cout << "\nResult: " << add(a, b) << "\n\n";
        break;

        case '-':
        cout << "enter first number\n";
        cin >> a;
        cout << "enter second number\n";
        cin >> b;
        cout << "\nResult: " << subtract(a, b) << "\n\n";
        break;

        case '*':
        cout << "enter first number\n";
        cin >> a;
        cout << "enter second number\n";
        cin >> b;
        cout << "\nResult: " << multiply(a, b) << "\n\n";
        break;

        case '/':
        cout << "enter first number\n";
        cin >> a;
        cout << "enter second number\n";
        cin >> b;
        cout << "\nResult: " << divide(a, b) << "\n\n";
        break;

        case '^':
        cout << "enter first number\n";
        cin >> a;
        cout << "enter second number\n";
        cin >> b;
        cout << "\nResult: " << power(a, b) << "\n\n";
        break;

        case 's':
        cout << "enter number\n";
        cin >> a;
        cout << "\nResult: " << squareRoot(a) << "\n\n";
        break;

        case 'c':
        cout << "enter number\n";
        cin >> a;
        cout << "Result: " << cubeRoot(a) << "\n";
        break;

        case 'r':
        cout << "enter first number\n";
        cin >> a;
        cout << "enter second number\n";
        cin >> b;
        cout << "Result: " << standardRemainder(a, b) << "\n";
        break;

        case 'S':
        cout << "enter first number\n";
        cin >> a;
        cout << "degrees or radians: ";
        cin >> choice;
        if (choice == "degrees"){
            a = degrees(a);
            cout << "\nResult: " << cos(a) << "\n\n";
            break;
        }
        else if (choice == "radians"){
            a = radians(a);
            cout << "\nResult: " << cos(a) << "\n\n";
            break;
        }

        default:
        cout << "Invalid operation." << "\n";
    }
}

}


