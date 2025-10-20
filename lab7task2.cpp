#include <iostream>
#include <string>
#include <iomanip>
#include <cctype> 
#include <sstream> 

using namespace std;
void circularSwap(int& a, int& b, int& c) {
	cout << "Before Swap: a = " << a << ", b = " << b << ", c = " << c << endl;
	int temp = a;
	a = c;
	c = b;
	b = temp;
	cout << "After Swap: a = " << a << ", b = " << b << ", c = " << c << endl;
}


bool p(int num) {
	if (num <= 1)
		return false;
	for (int i = 2; i * i <= num; i++) {
		if (num % i == 0)
			return false;
	}
	return true;
}
int f(int n) {
	int fact = 1;
	for (int i = 2; i <= n; i++) {
		fact *= i;
	}
	return fact;
}

string format(string name, char level, int code) {
	stringstream ss;
	ss << "Agent " << name << " | Level: " << char(toupper(level)) << " | ID: "
		<< setw(3) << setfill('0') << code;
	return ss.str();
}

int main() {
	int a, b, c;

	cout << "Welcome, Agent Panther!" << endl;
	cout << "Enter three scrambled agent codes: ";
	cin >> a >> b >> c;

	circularSwap(a, b, c); 

	cout << "Prime Analysis:" << endl;

	bool foundPrime = false;

	if (p(a)) {
		cout << a << " is prime. ";
		cout << "Factorial: " << f(a) << endl;
		foundPrime = true;
	}
	else {
		cout << a << " is not prime." << endl;
	}

	if (p(b)) {
		cout << b << " is prime. ";
		cout << "Factorial: " <<f(b) << endl;
		foundPrime = true;
	}
	else {
		cout << b << " is not prime." << endl;
	}

	if (p(c)) { 
		cout << c << " is prime. ";
		cout << "Factorial: " << f(c) << endl;
		foundPrime = true;
	}
	else {
		cout << c << " is not prime." << endl;
	}

	if (!foundPrime) {
		cout << "No factorials to calculate." << endl;
	}
	string name;
	char level;
	int agent;

	cout << "Enter agent name: ";
	cin >> name;
	cout << "Enter clearance level (char): ";
	cin >> level;
	cout << "Enter agent code: ";
	cin >> agent; 

	cout << "\nFinal Agent Report:" << endl;
	cout << format(name, level, agent) << endl;

	return 0;
}