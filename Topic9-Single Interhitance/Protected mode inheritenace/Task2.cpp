//Task 1: School Management System
//10 Marks
//Tumhein 2 classes banani hain:
//
//1. Person
//- name
//- age
//- showPerson()
//2. Student
//- rollNo
//- semester
//- showStudent()
//Requirements
//1. Student ko Person se protected inherit karwana hai.
//2. Tamam data members private hone chahiye.
//3. showPerson() mein name aur age display karo.
//4. showStudent() ke andar showPerson() call karo.
//5. main() mein Student ka object banao.
//6. Sirf showStudent() ko main() mein call karo.
//Expected Output
//Name: Junaid Hassan
//Age: 20
//Roll No: 33
//Semester: 3

#include<iostream>
using namespace std ;

class Person {

  string name= "Junaid Hassan";
  
  int age = 20;
  
  public :
  	 
  	 void showPerson (){
  	 	 cout<<"Name : "<<name<<endl;
  	 	 cout<<"Age :"<<age<<endl;
	   }
  	
	
};

class Student : protected Person  {
	
	private :
	
int rollNo= 33;
int semester = 3;

 public :
 	
 	void showStudent() {
 		showPerson();
 		cout<<"Roll No: "<<rollNo<<endl;
 		cout<<"Semester: "<<semester<<endl;	
	 }
		 
};

int main (){
	
	Student s1;
	
	s1.showStudent();	
	
	
	return 0;
}
