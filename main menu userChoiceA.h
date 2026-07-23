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
#include "Color.h"

using namespace std;

//prints the size of the account/the number of accounts

void userChoiceA(vector<BankAccount> bnkaccounts) {
	cout << endl;
	cout << col(10) <<"The number of Bank-Account(s) is: " <<col(12) << bnkaccounts.size() << endl<<endl;
	cout << "******************************************" << endl;
}