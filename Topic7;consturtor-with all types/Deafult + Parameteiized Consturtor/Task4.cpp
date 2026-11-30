
#include <iostream>
using namespace std;

class BankAccount {
private:
    int accountNumber;
    string holderName;
    double balance;

public:

    // Constructor with Default Arguments
    BankAccount(int i = 0, string n = "Unknown", double s = 0) {
        accountNumber = i;
        holderName = n;
        balance = s;
    }

    void display(int n) {
        cout << "Account " << n << ":" << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Holder Name: " << holderName << endl;
        cout << "Balance: " << balance << endl;
        cout << endl;
    }
};

int main() {

    BankAccount b1;
    BankAccount b2(101, "Ali");
    BankAccount b3(102, "Ahmed", 50000);

    b1.display(1);
    b2.display(2);
    b3.display(3);

    return 0;
}

