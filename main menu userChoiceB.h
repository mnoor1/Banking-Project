#pragma once
#include <iostream>
#include <string>
#include <vector>
#include <ctime>
#include <cctype>
#include <cstdlib>
#include <algorithm>
#include<map>
#include<utility>
#include "class SavingAccount.h"
#include "class CheckingAccount.h"
#include "class GeneralBankInfo.h"
#include "main menu userChoiceO.h"
#include "Color.h"


using namespace std;

void userChoiceB(GeneralBankInfo b, vector<BankAccount> accounts) {
	double agbal = 0;
	vector<pair<int, double>> sorted;
	//prints the bank info collected at the beginning
	cout << col (10)<<"Bank Name: "<< col(12) << b.getBankName() << endl;
	cout << col(10)<<"Bank Address: "<< col(12) << b.getBankAdd() << endl;
	cout << col(10)<<"Bank Working Hours: " <<col(12)<< b.getWorkingHours() << endl;

	//for loop for the entire bank accounts
	for (size_t i = 0; i < accounts.size(); i++) {
		double chkbal = 0;
		double savbal = 0;
		vector<CheckingAccount> checking = accounts.at(i).getCheckingAccs();
		vector<SavingAccount> saving = accounts.at(i).getSavingAccs();

		//two for loops to repeat for the amount of checking and savings in the account
		for (size_t j = 0; j < checking.size(); j++) {
			agbal += checking.at(j).getBalance();
			chkbal += checking.at(j).getBalance();
		}
		for (size_t j = 0; j < saving.size(); j++) {
			agbal += saving.at(j).getBalance();
			savbal += saving.at(j).getBalance();
		}
		//using sorted so we can do multiple things and keep them sorted by the balance
		sorted.push_back(make_pair(accounts.at(i).getAccNum(), savbal + chkbal));
	}
	sort(sorted.begin(), sorted.end());
	//prints the overall total of the Bank Account along with the number of sub accounts
	int total;
	for (size_t k = 0; k < accounts.size(); k++) {
		vector<CheckingAccount> checking = accounts.at(k).getCheckingAccs();
		vector<SavingAccount> saving = accounts.at(k).getSavingAccs();
		for (size_t i = 0; i < sorted.size(); i++) {
			for (size_t j = 0; j < accounts.size(); j++) {
				if (accounts.at(j).getAccNum() == sorted.at(i).first) {
					total = checking.size() + saving.size();
				}
			}
			cout << col(10) << "Bank Account "<<col(12)<<"BNK" << sorted.at(i).first <<col(10)<< " has " << col(12)<< total << col(10)<<" sub accounts with an aggregated balance of " << col(12) <<"$"<< sorted.at(i).second << endl<<endl;
		}
	}
	cout << "******************************************" << endl;
}
