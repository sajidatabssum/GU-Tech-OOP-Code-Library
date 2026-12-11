#include <iostream>
using namespace std;

class calculator {
	public:
		int calculate(int a, int b) {
			return a + b;
		}

		int calculate(int a, int b, int c) {
			return a + b + c;
		}

		double calculate(double a, double b) {
			return a + b;
		}
};

int main() {
	calculator obj;

	cout << "sum of two integers: " << obj.calculate(10, 20) << endl;
	cout << "sum of three integers: " << obj.calculate(10, 20, 30) << endl;
	cout << "sum of decimal numbers: " << obj.calculate(5.5, 2.5) << endl;

	return 0;
}
