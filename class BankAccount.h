#pragma once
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

using namespace std;

class BankAccount {
private:
	int accnum;
	vector <SavingAccount> subSavings;
	vector <CheckingAccount> subCheckings;
	pair <string, string> accholderfullname;
	string ssn;
	int numAccounts;
public:
	BankAccount(int num) {
		accnum = num;
		accholderfullname.first = "N/A";
		accholderfullname.second = "N/A";
		ssn = "XXX-XX-XXXX";
		numAccounts++;
	}
	BankAccount(string fName, string lName, string ssnum) {
		accholderfullname.first = fName;
		accholderfullname.second = lName;
		ssn = ssnum;
	}
	void setName(string fName, string lName) {
		accholderfullname.first = fName;
		accholderfullname.second = lName;
	}
	void setSSN(string ssnum) {
		this->ssn = ssn;
	}
	string getFirstName() {
		return accholderfullname.first;
	}
	string getLastName() {
		return accholderfullname.second;
	}
	string getSSN() {
		return ssn;
	}
	void setAccNum(int num) {
		accnum = num;
	}
	int getAccNum() {
		return accnum;
	}
	vector<CheckingAccount> getCheckingAccs() {
		return subCheckings;
	}
	vector<SavingAccount> getSavingAccs() {
		return subSavings;
	}
	void addSavingAcc(SavingAccount s) {
		subSavings.push_back(s);
	}
	void addCheckingAcc(CheckingAccount c) {
		subCheckings.push_back(c);
	}
	void removeSaving(int num) {
		subSavings.erase(subSavings.begin() + num);
	}
	void removeChecking(int num) {
		subCheckings.erase(subCheckings.begin() + num);
	}
};

