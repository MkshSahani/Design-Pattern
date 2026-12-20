#include <bits/stdc++.h>

using namespace std;

// Behavioural Design Pattern.
// ! ChainOfResponsibility

class Account {

    public: 
        Account() {}
        void pay(double amount) {
            if(this->canPay(amount)) {
                this->balance -= amount;
                cout << "PAID :: " << amount << " REM :: " << this->balance << endl; 
            } else if(this->sucessor != nullptr) {
                this->sucessor->pay(amount);
            } else {
                cout << "Insufficient balance" << endl;
            }
        }

        void setNext(Account *nxt) {
            this->sucessor = nxt;
        }

    protected: 
        Account *sucessor;
        double balance;

        bool canPay(double amount) {
            return balance >= amount;
        }

};

class Bank : public Account {
    public: 
        Bank(int amount) {
            this->balance = amount;
        }
};

class UPI : public Account {
    public: 
        UPI(int amount) {
            this->balance = amount;
        }
};

class NetBanking : public Account {

    public: 
        NetBanking(int amount) {
            this->balance = amount;
        }

};


int main() {

    Account *bank = new Bank(100);
    Account *upi = new UPI(200);
    Account *netBanking = new NetBanking(300);

    bank->setNext(upi);
    upi->setNext(netBanking);
    bank->pay(150);


    return 0;
}