#include <iostream>
using namespace std;

int main() {

    double heightCm;
    double weightKg;

    cout << "BMI Calculator" << endl;
    cout << "Enter your height in centimeters: ";
    cin >> heightCm;
    cout << "Enter your weight in kilograms: ";
    cin >> weightKg;

    double heightM = heightCm / 100.0;
    double bmi = weightKg / (heightM * heightM);

    cout << "Your BMI is: " << bmi << endl;
   
    // Flow of control to determine BMI category

    if (bmi < 18.5) {
        cout << "You are underweight." << endl;
    } else if (bmi >= 18.5 && bmi < 24.9) {
        cout << "You have a normal weight." << endl;
    } else if (bmi >= 25 && bmi < 29.9) {
        cout << "You are overweight." << endl;
    } else if (bmi >= 30 && bmi <= 39.9) {
        cout << "You are obese." << endl;
    }
    else if (bmi >= 40) {
        cout << "You are morbidly obese." << endl;
        }


    return 0;   
}