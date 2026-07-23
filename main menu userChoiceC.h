#pragma once
#include <iostream>
#include <string>
#include <vector>
#include <ctime>
#include <cctype>
#include <cstdlib>
#include<map>
#include<utility>
#include "class BankAccount.h"


using namespace std;

//close bank account
void userChoiceC(vector<BankAccount>& accounts) { 
	int num;
	string acctype;
	cout << col(10)<< "Please enter the name of the Bank Account that you want to close" <<col(6)<< " (in format XXX 12345 with a space between account type and account number)" <<col(10) <<":"<<col(12);
	cin >> acctype;
	cin >> num;
	//for loop that checks that a bank account exists and then deletes it from the system
	for (size_t i = 0; i < accounts.size(); i++) {
		if (num == accounts.at(i).getAccNum()) {
			accounts.erase(accounts.begin()+i);
		}
	}
	cout << endl;
	cout << col(10) << "The account corresponding to " << col(12) << acctype << num << col(10) << " is now closed." << endl << endl;
	cout << "******************************************" << endl;

}

