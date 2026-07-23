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


class SavingAccount {
private:
	string savingstype;
	int accNum;
	double balance;
	int numAccounts;
public:
	SavingAccount() {
		balance = NULL;
		numAccounts = NULL;
		savingstype = "";
		accNum = NULL;
	}
	SavingAccount(double balance, int num) {
		savingstype = "SAV";
		this->balance = balance;
		accNum = num;
	}
	~SavingAccount() {
		numAccounts--;
	}
	void deposit(double amt) {
		balance += amt;
	}
	void withdraw(double amt) {
		balance -= amt;
	}
	void setSavingSubAccNum(int accNum) {
		savingstype += to_string(accNum);
	}
	string getSavingType() {
		return savingstype;
	}
	int getNumAccs() {
		return numAccounts;
	}
	void addAccs() {
		numAccounts++;
	}
	void subAccs() {
		numAccounts--;
	}
	void setAccNum(int num) {
		accNum = num;
	}
	int getAccNum() {
		return accNum;
	}
	double getBalance() {
		return balance;
	}
	void setBalance(double b) {
		balance = b;
	}

};