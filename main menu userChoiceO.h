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
#include "class SavingAccount.h"
#include "class CheckingAccount.h"
#include "main menu userChoiceA.h"
#include "main menu userChoiceS.h"
#include "main menu userChoiceH.h"
#include "main menu userChoiceC.h"
#include "main menu userChoiceD.h"
#include "main menu userChoiceB.h"
#include "Color.h"

using namespace std;


double userChoiceO(int numero, vector <BankAccount>& bankaccounts) {
	BankAccount account(numero);
	string accholderfname, accholderlname, ssnum;
	char userOption;
	double inbal, maxcap, dep, wdraw;
	string acctype;
	//takes in the users choices
	cout << col(10)<<"Enter the first name of the account holder: "<< col(12);
	cin >> accholderfname;
	cout << endl;
	cout << col(10) << "Enter the last name of the account holder: " << col(12);
	cin >> accholderlname;
	cout << endl;
	account.setName(accholderfname, accholderlname);
	cout << col(10) << "Enter the social security number of the account holder in the format XXX-XX-XXXX: " << col(12);
	cin >> ssnum;
	cout << endl;
	account.setSSN(ssnum);
	bankaccounts.push_back(account);
	int subcheckingaccnum = 5999;
	int subsavingaccnum = 999;
	cout << col(10)<<"A new Bank Account " << col(12) << "BNK"<<account.getAccNum() << col(10) << " was created." << endl;
	cout << endl;
	//a do loop to keep services open till they exit
	do {
		//menu of things one can do once they open a bank account
		cout << col(10) <<"Elgible services for Bank Account " << col(12) << "BNK" << account.getAccNum()<< ":" << endl;
		cout << col(10) << "S - Open Saving Sub-Account" << endl;
		cout << col(10) << "C - Open Checking Sub-Account" << endl;
		cout << col(10) << "M - Modify a Sub-Accounts" << endl;
		cout << col(10) << "E - Close a Sub-Account" << endl;
		cout << col(10) << "D - Detailed Bank-Account Info Sorted Based on Balances of Sub-Accounts" << endl;
		cout << col(10) << "B - Brief Bank-Account Info" << endl;
		cout << col(10) << "X - Exit" << endl;
		cout << col(10) << "Choose from an option above:" << col(12) << endl;
		cin >> userOption;
		
		string typeacc;
		int num;
		SavingAccount sv;
		CheckingAccount chk;
		int numchecking = 0;
		int numsaving = 0;
		string buffer;
		char initstate;
		double aggbalance = 0;
		vector <CheckingAccount> checking;
		vector <SavingAccount> saving;
		//swtch cases for all the options
		switch (userOption) {
			case 'S': //opening a sub-saving account
			case 's':
				//they enter the initial balance
				cout << col(10) <<"Enter the initial balance: " << col(12)<<"$";
				cin >> inbal;
				while (inbal < 0) {
					cout << col(10)<<"Enter the initial balance: "<< col(12) <<"$";                 
					cin >> inbal;
				}
				//this increments the number of the Saving Account
				subsavingaccnum++;
				cout << col(10) << "A new saving Sub-Account " << col(12) <<"SAV" << subsavingaccnum << col(10) << " was successfully created." << endl;
				numchecking = bankaccounts.at(bankaccounts.size() - 1).getCheckingAccs().size();
				numsaving = bankaccounts.at(bankaccounts.size() - 1).getSavingAccs().size();
				//this if statement checks to see if this is the first sub account, if it is, it adds 100 to the users balance, if it is not, it continues as normal
				if (numchecking + numsaving == 0) {
					sv = SavingAccount(inbal + 100, subsavingaccnum);
					bankaccounts.at(bankaccounts.size() - 1).addSavingAcc(sv);
					cout << col(13) << "Since this is your first sub-account, you get a $100 bonus!" << endl << endl;;
					cout << col(10) << "Total balance as of now:" << col(12) << "$" << sv.getBalance() << endl << endl << endl;
				}
				else {
					sv = SavingAccount(inbal, subsavingaccnum);
					bankaccounts.at(bankaccounts.size() - 1).addSavingAcc(sv);
				}
				sv = SavingAccount();
				break;
			case 'C'://opening a sub checking account
			case 'c':
				//user enters their initial wants including balance, capacity
				cout << col(10) << "Enter the initial balance:"<<col(12) <<"$";
				cin >> inbal;
				cout << endl;
				cout << col(10) <<"Enter the desired maximum capacity: " << col(12) <<"$";
				cin >> maxcap;
				//this ensures that the max cap is not equal to or less than the initial balance
				while (inbal >= maxcap) {
					cout << endl;
					cout << col(6) << "The amount you have entered is not valid. Your maximum capacity should be more than your initial balance!" << endl;
					cout << col(10) << "Enter the desired maximum capacity: " << col(12)<<"$";
					cin >> maxcap;
				} 
				//asks the user to input whether they want it to be locked or unlocked
				cout << col(10)<< "If you would like your account to be unlocked enter 'U' otherwise enter 'L': "<<col(12);
				cin >> initstate;
				//increments a new checking account number
				subcheckingaccnum++;
				cout << col(10) << "A new Checking Sub-Account " << col(12)<< "CHK"<< subcheckingaccnum << col(10) << " was successfully created." << endl<<endl;
				numchecking = bankaccounts.at(bankaccounts.size() - 1).getCheckingAccs().size();
				numsaving = bankaccounts.at(bankaccounts.size() - 1).getSavingAccs().size();
				//this checks if it is the first sub account, if so they have a $100 bonus, otherwise it is ignored.
				if (numchecking+numsaving == 0) {  
					chk = CheckingAccount(inbal + 100, subcheckingaccnum, maxcap, initstate);
					bankaccounts.at(bankaccounts.size() - 1).addCheckingAcc(chk);
					cout << col(13) << "Since this is your first sub-account, you get a " <<col(6)<< "$100"<< col(13)<< "bonus!" << endl;
					cout << col(10) << "Total balance as of now:" << col(12) << "$" << chk.getBalance() << endl << endl << endl;
				}
				else {
					chk = CheckingAccount(inbal, subcheckingaccnum, maxcap, initstate);
					bankaccounts.at(bankaccounts.size() - 1).addCheckingAcc(chk);
				}
				chk = CheckingAccount();
				break;
				//modifying a sub account
			case 'M':
			case 'm':
				//asks for the sub account number to modify
				cout << col(10)<<"Enter the sub-account number to modify " << col(6) << "(in format XXX 1234 with a space between the type and number): " << col(12) << endl;
				cin >> typeacc;
				cin >> num;
				cout << endl;
				//this for loop checks whether the number is within the bank account
				for (size_t i = 0; i < bankaccounts.size(); i++) {
					//this checks the account type and searches for savings 
					if (typeacc == "SAV" || typeacc== "sav") {
						vector<SavingAccount> save = bankaccounts.at(i).getSavingAccs();
						//after checking the type, it checks to see that the size exists
						for (size_t j = 0; j < save.size(); j++) {
							if (save.at(j).getAccNum() == num) {
								sv = save.at(j);
								char choice;
								//once the account exists, it is given the options to deposit, withdraw, or exit
								cout << col(10) << "Eligible services for Sub-Account SAV" << num << endl;
								cout << "D--Deposit" << endl;
								cout << "W-withdraw" << endl;
								cout << "Any other key to Exit" << col(12) << endl;
								cin >> choice;
								//depending on the choice, they are asked questions accordingly
								if (choice == 'd' || choice == 'D') {
									cout << col(10) << "D--Deposit" << endl;
									cout << col(10) << "Amount to deposit: "<< col(12)<<"$";
									cin >> dep;
									sv.deposit(dep);
									cout << endl;
									cout << col(10) << "The total balance is now " << col(12) << "$" << sv.getBalance() << endl;
								}
								else  if (choice == 'w' || choice == 'W') {
									cout << col(10) << "W--Withdraw" << endl;
									cout << col(10) << "Amount to withdraw: " << col(12)<<"$";
									cin >> wdraw;
									cout << endl;
									//this while loop ensures that the user cannot with draw more than what is in their account
									while (wdraw > sv.getBalance()) {
										cout << col(10) << "You can not draw more out than there is deposited." << endl;
										cout << "Amount to withdraw: " << col(12) << "$";
										cin >> wdraw;
										cout << endl;
									}
									sv.withdraw(wdraw);
									cout << endl;
									cout << col(10) << "The total balance is now " << col(12) << "$" << sv.getBalance() << col(10) << endl;
								}
								else {
									cout << col(10) << "Ending services for Sub-Account " << col(12) << "SAV" << num << endl;
									cout << endl;
									break;
								}
							}
						}
					}
					//this checks the account type and searches for savings 
					else if (typeacc == "CHK"|| typeacc == "chk") {
						vector<CheckingAccount> check = bankaccounts.at(i).getCheckingAccs();
						for (size_t j = 0; j < check.size(); j++) {
							if (check.at(j).getAccNum() == num) {
								chk = check.at(j);
								char useropt;
								cout << col(10);
								//once the account exists, it is given the options to deposit, withdraw, unlock, lock, or exit
								cout << "Eligible services for Sub-Account CHK" << num << endl;
								cout << "D--deposit" << endl;
								cout << "W--withdraw" << endl;
								cout << "M--set a maximum capacity" << endl;
								cout << "L--lock sub-account" << endl;
								cout << "U--Unlock sub-account" << endl;
								cout << "Any other key--Exit" << endl;
								cin >> useropt;
								//once the account exists, it is given the options to deposit, withdraw, or exit
								if (useropt == 'd' || useropt == 'D') {
									cout << col(10) << "D--Deposit" << endl;
									cout << col(10) << "Enter the amount to deposit: " << col(12) << "$";
									cin >> dep;
									chk.deposit(dep);
									cout << endl;
									cout << "The total balance is now " << col(12) << "$" << chk.getBalance() << endl;
								}
								else  if (useropt == 'w' || useropt == 'W') {
									cout << col(10) << "W--Withdraw" << endl;
									cout << col(10) << "Enter the amount to withdraw: " << col(12) << "$";
									cin >> wdraw;
									cout << endl;
									//while loop makes sure that the user does not withdraw more than the balance in their account
									while (wdraw > chk.getBalance()) {
										cout << col(10) << "You can not draw more out than there is deposited." << endl;
										cout << col(10) << "Amount to withdraw: " << col(12) << "$";
										cin >> wdraw;
										cout << endl;
									}
									chk.withdraw(wdraw);
									cout << endl;
									cout << col(10) << "The total balance is now " << col(12) << "$" << sv.getBalance() << endl;
								}
								//revises the max capacity
								else if (useropt == 'M' || useropt == 'm') {
									cout << col(10) << "Enter the maximum capacity: " << col(12) << "$";
									cin >> maxcap;
									chk.setMax(maxcap);
								}
								//revises account to locked if unlocked
								else if (useropt == 'L' || useropt == 'l') {
									cout << col(10) << "The sub-account " << col(12) << typeacc << chk.getAccNum() << col(10) << "is" << col(12) << " unlocked" << col(10) << " now!";
									chk.setlocked('L');
									break;
								}
								//revises account to unlocked if locked
								else if (useropt == 'U' || useropt == 'u') {
									cout << col(10) << "The sub-account " << col(12) << typeacc << chk.getAccNum() << col(10) << "is" << col(12) << " unlocked" << col(10) << " now!";
									chk.setlocked('U');
									break;
								}
								else {
									cout << col (10)<<"Ending services for Sub-Account " << col(12) << "CHK" << num << endl;
									cout << endl;
									break;
								}
							}
						}
					}
					//displays message when the account number is not found
					else {
						cout << col(7) << "The sub-account number you have added is incorrct, please try again (make sure it " << endl;
						cout <<"is in the format XXX 123 with a space in between the sub-account type and the number)." << col(12) << endl;
						cin >> typeacc;
						cin >> num;

					}
				}
				break;
				//closing a sub account
			case 'E':
			case 'e':
				int num;
				//asks for the sub account that user wants to close
				cout << col(10) << "Please enter the name of the Bank Account that you want to close: " << col(12);
				cin >> typeacc;
				cin >> num;
				//checks what the account type is and removes accordingly from the correct 
				if (typeacc == "SAV" || typeacc == "sav") {
					//goes through all the saving accounts within the bank account to check the number
					for (size_t i = 0; i < account.getSavingAccs().size(); i++) {
						//if number is found, the account associated to it is removed
						if (num == account.getSavingAccs().at(i).getAccNum()) {
							account.removeSaving(i);
						}
					}
					cout << endl;
					cout << col(10) << "The account corresponding to " << col(12) << typeacc << num << col(10) << " is now closed." << endl;
				}
				else if(typeacc == "CHK"|| typeacc =="chk") {
					//goes through all the checking accounts within the bank account to check the number
					for (size_t i = 0; i < account.getCheckingAccs().size(); i++) {
						//if number is found, the account associated to it is removed
						if (num == account.getCheckingAccs().at(i).getAccNum()) {
							account.removeChecking(i);
						}
					}
					cout << endl;
					cout << col(10) << "The account corresponding to " << col(12) << typeacc << num << col(10) << " is now closed." << endl;
				}
				//if number or type are not found, this message is displayed and user is returned to all the useroptions where they can try again
				else {
					cout << col(12) << "The number you enterd is not valid. Please try again." << col(10) << endl << endl;
				}
				break;
				//details for the bank account
			case 'D':
			case 'd':
				//double checks the users bank account number to ensure that they are not fraudulent
				cout << endl;
				cout << col(10) << "Please enter Bank Account number " << col(6)<< "(in format XXX 12345 with a space between account type and account number):" << col(12);
				cin >> typeacc;
				cin >> num;
				cout << endl;
				//forloop checks all bank accounts
				for (size_t i = 0; i < bankaccounts.size(); i++) {
					//when the bank account is found, they are given the information for all sub accounts
					if (bankaccounts.at(i).getAccNum() == num) {
						vector<CheckingAccount> checking = bankaccounts.at(i).getCheckingAccs();
						vector<SavingAccount> saving = bankaccounts.at(i).getSavingAccs();
						for (size_t j = 0; j < checking.size(); j++) {
							cout << col(10) << "Sub-Account number:" << col(12) << "CHK" << checking.at(j).getAccNum() << endl;
							cout << col(10) << "Balance: " << col(12) <<"$" << checking.at(j).getBalance() << endl;
							cout << endl;
							cout << "The max capacity is: " << col(12)<<"$" << checking.at(j).getMaxCap() << col(10) << endl;
							if (checking.at(j).islocked() ) {
								cout << col(10) << "The sub-account is" << col(12) << " locked" << col(10)<<"." << endl;
							}
							else {
								cout << col(10) << "The sub-account is" << col(12) << "unlocked" << col(10)<<"."<< endl;
							}
							cout << endl;
						}
						for (size_t j = 0; j < saving.size(); j++) {
							cout << col(10) << "Sub-Account number: " << col(12)<< "SAV" << saving.at(j).getAccNum() << endl;
							cout << col(10) << "Balance: " << col(12)<< "$" << saving.at(j).getBalance() << endl;
							cout << endl;
						}
						cout << endl << endl;
					}
				}
				cout << "******************************************" << endl;
				break;
				//brief info for accounts
			case 'B':
			case 'b':
				//double checks the users bank account number to ensure that they are not fraudulent
				cout << col(10) << "Please enter Bank Account number " << col(6) << "(in format XXX 12345 ***space between account type and account number***):" << col(12);
				cin >> typeacc;
				cin >> num;
				cout << endl;
				//for loop goes through all the bank accounts to fine the correct one
				for (size_t i = 0; i < bankaccounts.size(); i++) {
					//when the correct one is found, they are given the information
					if (bankaccounts.at(i).getAccNum() == num) {
						vector<CheckingAccount> c = bankaccounts.at(i).getCheckingAccs();
						vector<SavingAccount> s = bankaccounts.at(i).getSavingAccs();
						c = account.getCheckingAccs();
						s = account.getSavingAccs();
						//this collects the balance of all sub account
						for (size_t j = 0; j < c.size(); j++) {
							aggbalance += c.at(j).getBalance();
						}
						for (size_t j= 0; j < s.size(); j++) {
							aggbalance += s.at(j).getBalance();
						}
						cout << col(10) << "Aggregated Balance of the bank account " << col(12) << "BNK" << account.getAccNum() << col(10) << " with Sub-Accounts is " << col(12) << "$" << aggbalance << endl;
						cout << col(10) << "Consists of " << col(12)<<c.size() + s.size() <<col(10)<< " subaccounts." << endl;
						cout << endl;
					}	
				}
				cout << "******************************************" << endl;
				break;
				//this exits the bank account options
			case 'X':
			case 'x':
				break;
				//if a option is inputted that is not part of the program
			default:
				cout << col(10) << "Invalid choice, please choose an option from above." << endl <<endl;
				break;

			}
	} while (userOption != 'x' && userOption != 'X');
	cout << "******************************************" << endl;
	return 0;
}
