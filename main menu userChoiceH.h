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
//prints the number of checking accounts in total
void userChoiceH(vector <BankAccount> checkaccounts) {
	int sum = 0;
	//for loop that checks how the amount of checking accounts and add them all together from different bank accounts
	for (size_t i = 0; i < checkaccounts.size(); i++) {
		sum += checkaccounts.at(i).getCheckingAccs().size();
	}
	//prints what the for loop found.
	cout << col(10)<<"The number of Checking-Account(s) is: " <<col(12)<< sum << endl;
	cout << "******************************************" << endl;
}
