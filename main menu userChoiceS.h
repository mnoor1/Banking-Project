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

//prints the number of saving accounts in total
void userChoiceS(vector <BankAccount> savingaccs ) {
	int sum = 0;
	//for loop that checks how the amount of saving accounts and add them all together from different bank accounts
	for (size_t i = 0; i < savingaccs.size(); i++) {
		sum += savingaccs.at(i).getSavingAccs().size();
	}
	//prints what the for loop found.
	cout << col(10) << "The number of Saving-Account(s) is: " << col(12) << sum  << endl<<endl;
	cout << "******************************************" << endl;

}