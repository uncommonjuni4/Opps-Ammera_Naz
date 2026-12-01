// Task 2 — Employee Monthly Salary System
// 10 Marks
// Ab isi concept ko thora advance karte hain.

// Requirements:
// 1. Employee class banao.
// 2. Private members:
//    - int id
//    - string name
//    - double salary[4]
// 3. Parameterized constructor se id aur name initialize karo.
// 4. setSalary() function banao jo 4 months ki salaries receive kare.
// 5. display() function banao jo employee ki details aur 4 months ki salaries show kare.
// 6. main() mein 2 Employee objects banao.
// Expected Output:
// Employee 1:
// ID: 101
// Name: Ali
// Salary: 50000 52000 55000 58000

// Employee 2:
// ID: 102
// Name: Ahmed
// Salary: 40000 45000 48000 50000


#include<iostream>
using namespace std ;

class Employee{

    private :
       int id;
     string name;
    int salary[4];

    public:
 
    Employee (int i , string n){
  
        id = i;
        name = n;

    }

    void setMarks(int salary1, int salary2, int  salary3 , int salary4){
  
    salary[0] =salary1;
        salary[1] =salary2;
    salary[2] =salary3;
    salary[3] =salary4;


    };

   void display(int n ){

         cout<<"Employee "<<n<<" : "<<endl;
         cout<<" ID:"<<id<<endl;
         cout<<"Name : "<<name<<endl;
         cout<<"Marks: "<<salary[0]<<" "<<salary[1]<<" "<<salary[2]<<" "<<salary[3]<<" "<<endl;

    };

};


int main(){


    Employee s1(101 , "Ali");


    Employee s2(102, "Ahmed");


    s1.setMarks(50000, 52000, 55000 , 58000 );

    s1.display(1);

    s2.setMarks(40000 ,45000 ,48000, 50000);

    s2.display(2);



    return 0;
}