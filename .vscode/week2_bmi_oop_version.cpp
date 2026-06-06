#include <iostream>
using namespace std;

class BMICalculator {
private:
	double heightCm;
	double weightKg;

public:
	BMICalculator() : heightCm(0), weightKg(0) {}

	void getInput() {
		cout << "BMI Calculator" << endl;

		cout << "Enter your height in centimeters: ";
		cin >> heightCm;

		cout << "Enter your weight in kilograms: ";
		cin >> weightKg;
	}

	double calculateBMI() const {
		double heightM = heightCm / 100.0;
		return weightKg / (heightM * heightM);
	}

	void displayResult() const {
		double bmi = calculateBMI();

		cout << "Your BMI is: " << bmi << endl;

		if (bmi < 18.5) {
			cout << "You are underweight." << endl;
		} else if (bmi >= 18.5 && bmi <= 24.9) {
			cout << "You have a normal weight." << endl;
		} else if (bmi >= 25 && bmi <= 29.9) {
			cout << "You are overweight." << endl;
		} else if (bmi >= 30 && bmi <= 39.9) {
			cout << "You are obese." << endl;
		} else {
			cout << "You are morbidly obese." << endl;
		}
	}

	void run() {
		getInput();
		displayResult();
	}
};

int main() {
	BMICalculator calculator;
	calculator.run();

	return 0;
}
