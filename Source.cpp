#include <iostream>
#include <string>
#include <vector>
#include <ctime>
#include <cctype>
#include <cstdlib>
#include<map>
#include<utility>
#include "class SavingAccount.h"
#include "class CheckingAccount.h"
#include "main menu userChoiceA.h"
#include "main menu userChoiceS.h"
#include "main menu userChoiceH.h"
#include "main menu userChoiceO.h"
#include "main menu userChoiceC.h"
#include "main menu userChoiceM.h"
#include "main menu userChoiceD.h"
#include "main menu userChoiceB.h"
#include "class GeneralBankInfo.h"
#include "class BankAccount.h"
#include "Color.h"



int main() { 
	vector <BankAccount> accounts;
	int accnum=0;
	GeneralBankInfo bank;
	string bankname, bankadd, bankworkinghours;
	vector <SavingAccount> s;
	vector <CheckingAccount> c;
	char userChoice; // numbers 1-9
	int number = 9999;
	BankAccount bnkAcc(number);
	col(10);
	cout << endl;
	//bank info
	cout << col(10)<<"Name of bank: " << col(12);
	getline(cin, bankname);
	cout << endl;
	cout << col(10)<<  "Bank address: " << col(12);
	getline(cin, bankadd);
	cout << endl;
	cout << col(10) << "Bank working hours: " << col(12);
	getline(cin, bankworkinghours);
	cout << endl;
	bank.setBankName(bankname);
	bank.setBankAdd(bankadd);
	bank.setWorkingHours(bankworkinghours);
	//choices for making a bank account or seeing the overall thinsg for it
	do {
		cout << col(10)<<"A - Number of Bank-Accounts" << endl;
		cout << col(10) << "S - Number of Saving-Accounts" << endl;
		cout << col(10) << "H - Number of Checking-Accounts" << endl;
		cout << col(10) << "O - Open Bank-Account" << endl;
		cout << col(10) << "C - Close Bank-Account" << endl;
		cout << col(10) << "M - Modify Bank-Accounts" << endl;
		cout << col(10) << "D - Detailed Bank-Accounts" << endl;
		cout << col(10) << "B - Brief Bank-Accounts Info Sorted Based Aggregated Balances" << endl;
		cout << col(10) << "X - Exit" << endl;
		cout << col(10) << "Choose from an option above:" << endl << col(12);
		cin >> userChoice;

		switch (userChoice) {
		case 'D':
		case 'd':
			userChoiceD(bank, accounts);
			break;

		case 'B':
		case 'b':
			userChoiceB(bank, accounts);
			break;

		case 'X':
		case 'x':
			cout << "End of service for bank " << bank.getBankName() << endl;
			break;

		case 'A':
		case 'a':
			userChoiceA(accounts);
			break;

		case 'S':
		case 's':
			userChoiceS(accounts);
			break;

		case 'H':
		case 'h':
			userChoiceH(accounts);
			break;

		case 'O':
		case 'o':
			number++;
			userChoiceO(number, accounts);
			break;

		case 'C':
		case 'c':
			userChoiceC(accounts);
			break;

		case 'M':
		case 'm':
			userChoiceM(accounts);
			break;

		default:
			cout << "Invalid choice, please choose an option from above." << endl << endl;
			break;
		}
	} while (userChoice != 'x' && userChoice != 'X');

	system("pause");
}