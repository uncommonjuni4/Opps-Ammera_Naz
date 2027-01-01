// Task: Bank Customer Management System (10 Marks)
// Class 1: Customer
// - Private: customerName, customerAge
// - Function: showCustomer()

// Class 2: Account
// - Private: accountNumber, balance
// - Function: showAccount()

// Class 3: PremiumCustomer
// - Private: membershipLevel
// - Function: showPremiumCustomer()
// - Is function ke andar showCustomer() aur showAccount() dono call karne hain.
// Inheritance structure
// class PremiumCustomer : private Customer, private Account {
// };


// Expected Output
// Customer Name: Hassan
// Customer Age: 25
// Account Number: 123456
// Balance: 250000
// Membership Level: Gold


// Rules
// 1. All data members private hon.
// 2. Dono parent classes ko private inherit karna hai.
// 3. main() mein sirf PremiumCustomer ka object banana hai.
// 4. Sirf showPremiumCustomer() call karna hai.
// 5. Child function dono parent display functions call kare.



#include<iostream>
using  namespace std ;

class Customer{

    private :
    string customerName="Hassan";
    int customerAge = 25;


    public:

    void showCustomer(){

        cout<<" Customer Name: "<<customerName<<endl;
        cout<<" Customer Age : "<<customerAge<<endl;

    }

};


class Account{
 
 
    private :
    int accountNumber = 123456;
    int balance = 250000;


    public :

    void showAccount(){


        cout<<" Account Number : "<<accountNumber<<endl;
        cout<<"Balance: "<<balance<<endl;

    }

};


class PremiumCustomer : private  Customer , private Account{


    private :

    string membershipLevel ="Gold";


    public :

    void showPremiumCustomer(){
        
        showCustomer();
        showAccount();

        cout<<"Membership Level: "<<membershipLevel;

    }



};

int main(){


    PremiumCustomer p1;
   
    p1.showPremiumCustomer();

    return 0;
}