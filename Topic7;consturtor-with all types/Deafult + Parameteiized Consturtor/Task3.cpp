//Task 2 — Constructor Overloading
//10 Marks
//Concept: Constructor Overloading
//
//Roman Urdu mein: Jab ek hi class mein multiple constructors hon, lekin unke parameters different hon, to isay Constructor Overloading kehte hain.
//Requirements
//1. Employee naam ki class banao.
//2. Private data members:
//   - int id
//   - string name
//   - double salary
//3. Class mein 3 constructors banao:
//   - Default Constructor: default values initialize kare.
//   - Parameterized Constructor 1: sirf id aur name receive kare.
//   - Parameterized Constructor 2: id, name aur salary receive kare.
//4. display() function banao jo employee ki details show kare.
//5. main() mein 3 objects banao, har object ko different constructor se initialize karo.
//Expected Output
//Employee 1:
//ID: 0
//Name: Unknown
//Salary: 0
//
//Employee 2:
//ID: 101
//Name: Ali
//Salary: 0
//
//Employee 3:
//ID: 102
//Name: Ahmed
//Salary: 75000

#include<iostream>

using namespace  std ;

class Employee{
	private :
    int id;
    string name;
     double salary;
    
    
    public :
    	
    	Employee(){
   
   
         id = 0;
         name ="Unknown";
         salary= 0 ;
         
		};
		
		Employee(int i , string n ){
			
	      	    id = i;
	      	    
			    name = n ;
		};
		
		
		Employee(int i , string n , double   s){
			id = i ;
	        name = n;
	        salary = s;
	        			 
		};
		
		
			 void display(int n){
	 	cout<<"Student "<<n<<" :"<<endl;
	 	cout<<"ID : "<<id<<endl;
	 	cout<<"Name : "<<name <<endl;
	 	cout<<"Salary : "<<salary<<endl;
	 };
	 
    
		};

int main (){
	
	 Employee s1;
	  
	 Employee s2(101, "Ali");
	 
	  Employee s3(102, "Ahmed" ,75000);
	  
	   
	   s1.display(1);
	   s2.display(2);
	    s3.display(3);
	return 0 ;
}
