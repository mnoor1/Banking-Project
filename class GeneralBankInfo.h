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

class GeneralBankInfo {
private:
	string bankname, bankadd, bankworkinghours;
public:
	GeneralBankInfo() {
		bankname = " ";
		bankadd = " ";
		bankworkinghours = " ";
	}
	void setBankName(string bn) { bankname = bn; }
	string getBankName() { return bankname; }
	void setBankAdd(string ba) { bankadd = ba; }
	string getBankAdd() { return bankadd; }
	void setWorkingHours(string bwh) { bankworkinghours = bwh; }
	string getWorkingHours() { return bankworkinghours; }
};
