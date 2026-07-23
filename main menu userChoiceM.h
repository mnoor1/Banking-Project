#include <iostream>
#include <string>
#include <vector>
#include <ctime>
#include <cctype>
#include <cstdlib>
#include<map>
#include<utility>
#include "class BankAccount.h"
#include "main menu userChoiceO.h"


using namespace std;

void userChoiceM(vector <BankAccount>& accounts) {
	int accnum;
	string typeacc;
	cout << endl;
	//takes in the bank account to be modified
	cout << col(10) << "Enter the bank account number to be modified" << col(6) << " (in format XXX 12345 with a space between the account type and account number): " << col(12) << endl;
	cin >> typeacc;
	cin >> accnum;
	//for loop checks that there is an account associated to what the user inputted
	for (size_t i = 0; i < accounts.size(); i++) {
		//if the account is found, then it gives the options to revise the account
		if (accnum == accounts.at(i).getAccNum()) {
			cout << col(10)<< "Please input all the things, only change things you want to be modified." << endl;
			userChoiceO(accnum, accounts);
		}
	}
	cout << endl;
	cout << "******************************************" << endl;
}
