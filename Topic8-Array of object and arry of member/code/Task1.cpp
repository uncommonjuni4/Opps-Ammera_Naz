// Task 1 — Student Marks Management System
// 10 Marks
// Requirements:
// 1. Student naam ki class banao.
// 2. Private data members:
//    - int id
//    - string name
//    - int marks[3]
// 3. Parameterized constructor banao jo id aur name initialize kare.
// 4. setMarks() function banao jo 3 subject marks receive kare.
// 5. display() function banao jo ID, Name aur teeno marks show kare.
// 6. main() mein 2 Student objects banao.
// 7. Dono objects ke marks set karo aur details display karo.
// Expected Output:
// Student 1:
// ID: 101
// Name: Ali
// Marks: 85 90 88

// Student 2:
// ID: 102
// Name: Ahmed
// Marks: 78 82 91

#include<iostream>
using namespace std ;

class Student{

    private :
       int id;
     string name;
    int marks[3];

    public:
 
    Student (int i , string n){
  
        id = i;
        name = n;

    }

    void setMarks(int marks1, int marks2, int marks3){
  
        marks[0] = marks1;
        marks[1] = marks2;
        marks[2] = marks3;


    };

   void display(int n ){

         cout<<"Student "<<n<<" : "<<endl;
         cout<<" ID:"<<id<<endl;
         cout<<"Name : "<<name<<endl;
         cout<<"Marks: "<<marks[0]<<" "<<marks[1]<<" "<<marks[2]<<" "<<endl;

    };

};


int main(){


    Student s1(101 , "Ali");


    Student s2(102, "Ahmed");


    s1.setMarks(85 ,90  ,88);

    s1.display(1);

    s2.setMarks(78  ,82 , 91);

    s2.display(2);



    return 0;
}