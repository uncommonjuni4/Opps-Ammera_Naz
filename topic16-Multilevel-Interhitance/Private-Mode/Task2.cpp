// Task 2: Bank Management System (10 Marks)
// Tumhein 3 classes banani hain:
// 1. Person (Base Class)
// - Private: name, age
// - Function: showPerson()
// 2. BankAccount (Derived Class)
// - Private: accountNumber, balance
// - Function: showBankAccount()
// - Is function ke andar showPerson() call karna hai.
// 3. PremiumAccount (Derived Class)
// - Private: accountType, rewardPoints
// - Function: showPremiumAccount()
// - Is function ke andar showBankAccount() call karna hai.
// Inheritance structure
// class BankAccount : private Person {};
// class PremiumAccount : private BankAccount {};


// Expected Output
// Name: Hassan
// Age: 25
// Account Number: 123456
// Balance: 250000
// Account Type: Premium
// Reward Points: 500


// Rules
// 1. Teeno classes ke data members private hon.
// 2. Dono inheritance modes private hon.
// 3. main() mein sirf PremiumAccount ka object banana hai.
// 4. main() mein sirf showPremiumAccount() call karna hai.
// 5. Har display function apni parent class ka display function call kare.
// 6. Output expected format ke mutabiq hona chahiye.


#include<iostream>
using namespace std;

class Person{
    private:
     string name = "Hassan";
     int age = 25;

     public:

     void showPerson(){
       cout<<"Name: "<<name<<endl;
       cout<<"Age: "<<age<<endl;
       
     }

};


class BankAccount : private Person{

    private:
    int accountNumber = 123456;
    int balance= 250000;

    public:

    void showBankAccount(){

        showPerson();

        cout<<"BankAccountID: "<<accountNumber<<endl;
        cout<<"balance: "<<balance<<endl;

    }
};


class PremiumAccount: private BankAccount {
private :


string accountType = "Premium";

int rewardPoints = 15000;


public:

void showPremiumAccount(){
  showBankAccount();
    cout<<"accountType: "<<accountType<<endl;
    cout<<"rewardPoints: "<<rewardPoints<<endl;


}



};



int main (){


PremiumAccount m1;

m1.showPremiumAccount();

    return 0;

}