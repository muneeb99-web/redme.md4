#include<iostream>
#include<string>
using namespace std;
class TaxPayer
{
private:
	string name;
	double income;
public:
	TaxPayer(string n, double i)
	{
		name = n;
		income = i;
	}
	double calculateTax()
	{
		if (income <= 10000)
			return income * 0.1;
		else if (income <= 50000)
			return 1000 + (income - 10000) * 0.2;
		else
			return 9000 + (income - 50000) * 0.3;
	}
	void display()
	{
		cout << "Name: " << name << endl;
		cout << "Income: Rs" << income << endl;
		cout << "Tax Owed: Rs" << calculateTax() << endl;
	}
};
int main()
{
	string name;
	double income;
	cout << "Enter your name: ";
	getline(cin, name);
	cout << "Enter your income: ";
	cin >> income;
	TaxPayer taxpayer(name, income);
	taxpayer.display();
	return 0;
}