#include <iostream>
#include <string>
using namespace std;

string client_name;
double client_balance = 0.0;
int account_number;
int pin_code;

void create_account() {
	cout << "Enter your name: ";
	cin >> client_name;
	system("cls");
	cout << "Generating account number..." << endl;
	account_number = rand() % 900000 + 100000; 
	cout << "Your account number is: " << account_number << endl;
	cout << "Welcome, " << client_name << "!" << endl;
	cout << "Enter your initial balance: ";
	cin >> client_balance;
	system("cls");
	cout << "Set your PIN code: ";
	cin >> pin_code;
	int confirm_pin;
	cout << "Confirm your PIN code: ";
	cin >> confirm_pin;
	if (confirm_pin != pin_code) {
		cout << "PIN codes do not match! Please try again." << endl;
		return;
	}
	cout << "Account created successfully!" << endl;
}

void check_balance() {
	cout << "Enter your account number: ";
	cin >> account_number;
	cout << " welcome " << ", " << client_name << "!" << endl;
	int entered_pin;
	cout << "Enter your PIN code: ";
	cin >> entered_pin;
	if (entered_pin == pin_code) {
		cout << "Your balance is: $" << client_balance << endl;
	} else {
		cout << "Incorrect PIN code!" << endl;
	}
}

void deposit() {
	int entered_pin;
	double amount;
	cout << "Enter your PIN code: ";
	cin >> entered_pin;
	if (entered_pin == pin_code) {
		cout << "Enter the amount to deposit: ";
		cin >> amount;
		client_balance += amount;
		cout << "Deposit successful! Your new balance is: $" << client_balance << endl;
	} else {
		cout << "Incorrect PIN code!" << endl;
	}
}

int main() {
	int choice;
	do {
		cout << "1. Create Account" << endl;
		cout << "2. Check Balance" << endl;
		cout << "3. Deposit" << endl;
		cout << "4. Exit" << endl;
		cout << "Enter your choice: ";
		cin >> choice;
		switch (choice) {
			case 1:
				create_account();
				break;
			case 2:
				check_balance();
				break;
			case 3:
				deposit();
				break;
			case 4:
				cout << "Thank you for using our banking system!" << endl;
				break;
			default:
				cout << "Invalid choice! Please try again." << endl;
		}
	} while (choice != 4);
	return 0;
}
