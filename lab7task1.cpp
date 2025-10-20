/*#include<iostream>
#include<cmath>
#include<cctype>
using namespace std;
void results(char s, int x, int y)
{
	char c = toupper(s);
	cout << "\nAgent Letter:" << c << endl;
	if (isalpha(s))
	{
		cout << "Is letter valid?" << " Yes" << endl;
	}
	else
	{
		cout << "Is letter valid?" << " No" << endl;
	}
	int absolutex = abs(x);
	int absolutey = abs(y);
	cout << "Absolute Values:" << absolutex << " and " << absolutey << endl;  
	cout << "Squares:" << pow(x, 2) << " and " << pow(y, 2) << endl;
	cout << "Square Roots:" << sqrt(absolutex) << " and " << sqrt(absolutey); 
}
int main()
{
	char s;
	int x, y;
	cout << "Enter agent code letter:";
	cin >> s;
	cout << "Enter first code number:";
	cin >> x;
	cout << "Enter second code number:";
	cin >> y;
	results(s, x, y);
	return 0;
} */