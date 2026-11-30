//Task 1 — Student Information System
//10 Marks
//Requirements:
//1. Student naam ki class banao.
//2. Private data members:
//   - int id
//   - string name
//   - float marks
//3. Ek Default Constructor banao jo default values initialize kare.
//4. Ek Parameterized Constructor banao jo user se values receive kare.
//5. Ek display() function banao jo student ki details show kare.
//6. main() mein:
//   - Default constructor se s1 object banao.
//   - Parameterized constructor se s2 object banao.
//   - Dono objects ki details display karo.
//Expected Output:
//Student 1:
//ID: 0
//Name: Unknown
//Marks: 0
//
//Student 2:
//ID: 101
//Name: Ali
//Marks: 85.5

#include<iostream>
using namespace std ;

class Student{
	private :
		  int id;
          string name;
            float marks;
   public :
   
     Student(){
     	id = 0;
     	name = "Unknown";
     	marks = 0 ;
	 };
	 
	 Student(int i ,  string n , float m){
     	id = i;
     	name =n;
     	marks = m ;
	 };
	 
	 
	 
	 void display(int n){
	 	cout<<"Student "<<n<<" :"<<endl;
	 	cout<<"ID : "<<id<<endl;
	 	cout<<"Name : "<<name <<endl;
	 	cout<<"Marks : "<<marks<<endl;
	 };
	 
};


int main(){
	
	  Student s1;
	  
	   Student s2(2, "Ali" , 80.5);
	   
	   
	   s1.display(1);
	   s2.display(2);
	
	
	return 0 ;
}
