#include <iostream>

using namespace std;

int main() {

    // Declare variables
    // Declaring means telling C++ a variable exists (type + name) without giving it a value yet.
    int age; 
    double price;

    // Initialize variables
    // Initializing means declaring AND giving it an initial value at the same time.
    int score = 100; 
    char grade = 'A';

    //Name variables
    // Good variable names are meaningful, start with a letter, and use camelCase.
    int studentAge = 20; 
    double totalAccountBalance = 250.50;

    //  Assign a value to variables
    // Assigning means giving a new value to a variable that already exists.
    age = 21;       
    price = 19.99;   
    score = 150;     


    // Print values to the console
    cout << "--- SECTION A: VARIABLES ---" << endl;
    cout << "Age: " << age << endl;
    cout << "Price: $" << price << endl;
    cout << "Score: " << score << endl;
    cout << "Grade: " << grade << endl;
    cout << "Student Age: " << studentAge << endl;
    cout << "Total Balance: $" << totalAccountBalance << endl;

    return 0;
}