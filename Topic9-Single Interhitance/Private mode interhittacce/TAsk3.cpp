//Private Inheritance — Task 1
//10 Marks
//Project: Employee Management System
//
//Tumhein 2 classes banani hain:
//
//1. Person
//- name
//- age
//- showPerson()
//2. Employee
//- salary
//- designation
//- showEmployee()
//Requirements
//1. Employee ko Person se privately inherit karwana hai.
//2. Tamam data members private hone chahiye.
//3. Har class ka apna display function hona chahiye.
//4. main() mein Employee ka object banana hai.
//5. showEmployee() call karna hai.
//6. Person ka display function Employee ke andar se call karna hai.
//Important Hint

//
//Marks Distribution:
//- Classes: 2
//- Private Inheritance: 2
//- Data Members: 2
//- Display Functions: 2
//- Correct Function Calls: 2



#include<iostream>
using namespace std ;

class Person {
	
	private :
	string name = "Junaid Hassan ";
	int age = 20;
	
   public : 
		
	void showPerson(){
		cout<<"Name : "<<name<<endl;
		cout<<"Age : "<<age<<endl;
		
	};
	
	
};


class Employee : private Person {
	private :
		int salary = 20000;
		string designation= "Lahore";
		
		
	public :
		
	void showEmployee(){
		showPerson();
		
		cout<<"Salary : "<<salary<<endl;
		cout<<"Designation : "<<designation<<endl;
		
	}
	
		
};


int main (){

	
	Employee e1;
	
	e1.showEmployee();
	
	return 0;
	
}
