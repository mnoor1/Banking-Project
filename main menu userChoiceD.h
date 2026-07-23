#pragma once
#include <iostream>
#include <string>
#include <vector>
#include <ctime>
#include <cctype>
#include <cstdlib>
#include<map>
#include<utility>
#include "class CheckingAccount.h"
#include "class SavingAccount.h"
#include "class GeneralBankInfo.h"
#include "class BankAccount.h"
#include "Color.h"

using namespace std;


void userChoiceD(GeneralBankInfo bank, vector<BankAccount> accounts) {
	double agbal = 0;
	int total;
	vector<pair<double, double>> sort;
	cout << endl;
	//prints out the bank info we took in in the beginning
	cout << col(10)<< "Bank Name: " << col(12)<< bank.getBankName() << endl;

	cout <<col(10)<< "Bank Address: " << col(12)<<bank.getBankAdd() << endl;

	cout << col(10)<<"Bank Working Hours: "<< col(12)<< bank.getWorkingHours() << endl;

	//this for loops makes sure that everything in the bank account is included
	for (size_t i = 0; i < accounts.size(); i++) {
		double checkbal = 0;
		double savebal = 0;
		vector<CheckingAccount> checking = accounts.at(i).getCheckingAccs();
		vector<SavingAccount> saving = accounts.at(i).getSavingAccs();
		
		//these two forloops add the total balance from each and combine them
		for (size_t j = 0; j < checking.size(); j++) {
			agbal += checking.at(j).getBalance();
			checkbal += checking.at(j).getBalance();
		}
		for (size_t j = 0; j < saving.size(); j++) {
			agbal += saving.at(j).getBalance();
			savebal += saving.at(j).getBalance();
		}//to sort the info based on balance
		sort.push_back(make_pair(checkbal, savebal));
	}
	//prints the balance we calculated in the forloops
	cout << col(10) << "Agreggated Balance: "<<col(12) <<"$"<< agbal << endl;
	cout << col(10) << "Consists of " <<col(12) << accounts.size()<<col(10) << " bank account(s)";

	//Prints the info for every bank account
	for (size_t i = 0; i < accounts.size(); i++) {
		double subacc = 0;

		cout << col(10) << "Account Holder Full Name: " << col(12)<< accounts.at(i).getFirstName() << " " << accounts.at(i).getLastName()<<endl; 
		cout << col(10) << "Social Security Number: " << col(12) << accounts.at(i).getSSN() << endl;

		cout << endl;
		vector<CheckingAccount> checking = accounts.at(i).getCheckingAccs();
		vector<SavingAccount> saving = accounts.at(i).getSavingAccs();
		total = checking.size() + saving.size();
		cout << col(10)<<"Consists of " << col(12)<<total <<col(10)<< " subaccounts." << endl;
		//prints from each checking account from each bank account
		for (size_t j = 0; j < accounts.at(i).getCheckingAccs().size(); j++) {
			cout << endl;
			cout << col(10) << "Sub-Account number: " << col(12) <<checking.at(j).getCheckingtype()<<checking.at(j).getAccNum();//write the sub account number ex: SAV1000 or CHK60000 
			cout << endl;
			cout << col(10) << "Balance: "<<col(12)<<"$"<<checking.at(j).getBalance(); 
			subacc += checking.at(j).getBalance();
			cout << endl;

			cout << endl;
			cout << col(10) << "The maximum capacity is: " << col(12) <<checking.at(j).getMaxCap(); //#of max cap 
			cout << endl;
			if (checking.at(j).islocked() == 'L') {
				cout << col(10) << "This account is " << col(12) << "locked" << col(10) << "." << endl;
			}
			else {
				cout << col(10) << "This account is" << col(12) << " unlocked" << col(10) << "." << endl;
			}
			cout << endl;
			cout << endl;
		}
		//prints for each saving account from each bank account
		for (size_t j= 0; j < accounts.at(i).getSavingAccs().size();j++) {
			cout << endl;
			cout << col(10) << "Sub-Account number: " << col(12) << "SAV" << saving.at(j).getAccNum();//write the sub account number ex: SAV1000 or CHK60000 
			cout << endl;
			cout << col(10) << "Balance: " << col(12) <<"$" <<saving.at(j).getBalance(); 
			subacc += saving.at(j).getBalance();
			cout << endl;
			cout << endl;
		}
		cout << col(10) << "Agreggated Balance of the bank account " << col(12) << "BNK" << accounts.at(i).getAccNum() << col(10) << " is " << col(12) << "$" << subacc << endl << endl;
		cout << endl;
	}
	cout << "******************************************" << endl;
}
