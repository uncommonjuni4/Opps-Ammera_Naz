// Task 3 — Bank Account Lifecycle
// 10 Marks
// Requirements:
// 1. BankAccount class banao.
// 2. Private members:
//    - int accountNumber
//    - string holderholderName
//    - double balance
// 3. Parameterized constructor banao.
// 4. Constructor mein message print karo: "Account Created".
// 5. Destructor mein message print karo: "Account Destroyed".
// 6. deposit(double amount) function banao jo balance increase kare.
// 7. display() function banao.
// 8. main() mein 2 accounts create karo.
// 9. Dono accounts mein deposit karo aur details display karo.
// Expected Output:
// Account Created
// Account Created

// Account 1:
// Account Number: 101
// Holder holderName: Ali
// Balance: 15000

// Account 2:
// Account Number: 102
// Holder holderName: Ahmed
// Balance: 25000

// Account Destroyed
// Account Destroyed


#include<iostream>

using namespace std ;


class BankAccount{

    private:

     int BaccountNumber;
     string holderName;
     double balance;

    public:

    BankAccount(int i , string n , double s){
        cout<<"Account Created"<<endl;
        BaccountNumber = i;
        holderName = n;
        balance =s;


    }
 
    ~BankAccount(){
        cout<<"Account Destroyed"<<endl;
      

    }

    void  display(int n){


        cout<<" BankAccount  "<<n<<" : "<<endl;

        cout<<"BaccountNumber :"<< BaccountNumber<<endl;
        cout<<" Holder holderName: "<< holderName<<endl;
        cout<<"Balance: "<<balance<<endl;

    };

    void deposit(double s){

        balance +=s;

    };

};


int main(){

      
    BankAccount e1(101, "Ali" , 1500);
    BankAccount e2(102, "Ahmed" , 2500);
   
    e1.deposit(2000);

    e2.deposit(2000);


    e1.display(1);

    e2.display(2);

   

    return 0 ;
}