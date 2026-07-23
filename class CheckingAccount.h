#pragma once
#include <iostream>
#include <string>
#include <vector>
#include <ctime>
#include <cctype>
#include <cstdlib>
#include<map>
#include<utility>

using namespace std;


class CheckingAccount {
private:
	string checkingtype;
	int accNum;
	double balance;
	int numAccounts;
	double maxcap;
	char locked;
public:
	CheckingAccount() {
		balance = NULL;
		numAccounts = NULL;
		accNum = NULL;
		checkingtype = "";
	}
	CheckingAccount(double balance, int num, double maxcap, char l) {
		checkingtype = "CHK";
		this->balance = balance;
		accNum = num;
		this->maxcap = maxcap;
		locked = l;
	}
	~CheckingAccount() {
		numAccounts--;
	}
	void deposit(double amt) {
		if (locked == 'L') {
			cout << "Your account is locked. Deposit was unsuccessful." << endl;
		}
		else {
			balance += amt;
		}
	}
		void withdraw(double amt) {
			//makes sure that when account is locked, there can be no withdrawal
		if (locked == 'L') {
			cout << "Your account is locked. Withdrawal was unsuccessful." << endl;
		}
		else {
			balance -= amt;
		}
	}
	void setCheckingSubAccNum(int accNum) {
		checkingtype += to_string(accNum);
	}
	string getCheckingtype() {
		return checkingtype;
	}
	int getNumAccs() {
		return numAccounts;
	}
	void setNumAccs(int n) {
		numAccounts = n;
	}
	void addAccs() {
		numAccounts++;
	}
	void deleteAccounts() {
		numAccounts--;
	}
	void setAccNum(int n) {
		accNum = n;
	}
	int getAccNum() {
		return accNum;
	}
	double getBalance() {
		return balance;
	}
	double getMaxCap() {
		return maxcap;
	}
	void setMax(double m) {
		//makes sure that when account is locked, no modifications can be made to max cap
		if (locked == 'L') {
			cout << "Your account is locked. This change was unsuccessful." << endl;
		}
		else {
			maxcap = m;
		}
	}
	char islocked() {
		return locked;
	}
	void setlocked(char ul) {
		locked = ul;
	}
};