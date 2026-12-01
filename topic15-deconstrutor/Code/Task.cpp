// Task 1 — Student Object Lifecycle
// (10 Marks)

// Requirements:
// 1. Student naam ki class banao.
// 2. Private members:
//    - int id
//    - string name
// 3. Parameterized constructor banao jo ID aur name initialize kare.
// 4. Constructor mein message print karo: "Student Constructor Called".
// 5. Destructor banao jo message print kare: "Student Destructor Called".
// 6. display() function banao jo ID aur name show kare.
// 7. main() mein 2 Student objects create karo.
// 8. Dono objects ki details display karo.
// Expected Output:
// Student Constructor Called
// Student Constructor Called

// Student 1:
// ID: 101
// Name: Ali

// Student 2:
// ID: 102
// Name: Ahmed

// Student Destructor Called
// Student Destructor Called



#include<iostream>
using namespace std ;

class Student{


    private:
      int id;
     string name;

    public:

     Student(int i , string n){
        id = i;
        name = n;


    cout<<" Student Constructor Called"<<endl;

     };

     ~Student(){
        cout<<"Student Destructor Called"<<endl;

     }

     void display(int n){
 
          cout<<"Student "<<n<<" : "<<endl;
          cout<<"ID:"<<id<<endl;
          cout<<"Name:"<<name<<endl;
           
     }
} ;

int main(){


    Student s1(101, "Ali");

    Student s2(102 , "Ahmed");


    s1.display(1);

    s2.display(2);




    return 0 ;
}