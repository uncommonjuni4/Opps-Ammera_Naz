//Task 2: Bank Account Management
//10 Marks
//Tumhein 2 classes banani hain:
//
//1. Account
//- accountNumber
//- balance
//- showAccount()
//2. SavingsAccount
//- interestRate
//- showSavings()
//Requirements
//1. SavingsAccount ko Account se privately inherit karwana hai.
//2. Tamam data members private hone chahiye.
//3. showAccount() mein account number aur balance display karo.
//4. showSavings() ke andar showAccount() call karo.
//5. main() mein SavingsAccount ka object banao.
//6. Sirf showSavings() ko main() mein call karo.
//Expected Output
//Account Number: 12345
//Balance: 50000
//Interest Rate: 5%


#include<iostream>
using namespace std ;

class Account{
	private :
		
		int accountNumber = 12345;
		int balance = 50000;
		
		public :
		
		
		void showAccount (){
			
			cout<<"Account Number: "<<accountNumber<<endl;
			cout<<"Balance: "<<balance<<endl;
			
		};
	   
	
};

class SavingsAccount : private Account{
	private :
		
		float interestRate = 50 ;
	
	
	public :
		
		void showSavings(){
			showAccount();
			cout<<"nterest Rate: "<<interestRate<<endl;
		}
		
		
		
		
};
 


int main (){
	
	SavingsAccount  s1;
	
	s1.showSavings();
	
	return 0;
}
