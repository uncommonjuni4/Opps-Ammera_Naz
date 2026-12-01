// Practical Task 1 — Person & Student Management
// 10 Marks
// Requirements:
// 1. Person naam ki parent class banao.
// 2. Private members:
//    - string name
//    - int age
// 3. setPerson() function se name aur age assign karo.
// 4. displayPerson() function se name aur age display karo.
// 5. Student naam ki child class banao jo Person ko publicly inherit kare.
// 6. Student class mein:
//    - int rollNo
//    - setRollNo() function
//    - displayStudent() function
// 7. main() mein Student ka object banao.
// 8. Person aur Student dono ke functions call karo.
// Expected Output:
// Student Information

// Name: Ali
// Age: 20
// Roll Number: 101

#include<iostream>
using namespace std ;

class Person{
    private:
    string name ;
    int age;

    public:


    void setData(string n , int a){
        name = n ;
        age = a;

    }


    void displayPerson(string c){
        cout<<c<<endl;
        cout<<"Name : "<<name<<endl;
        cout<<"AGe : "<<age<<endl;

    }
};

class student: public Person{

    private:
     int rollNo;

     public :

     void setRollNo(int r){
        rollNo = r;

     }




     void displayStudent(){
        
        

        displayPerson(" Student Information ");

     }

};

int main(){


student  s1;


s1.setData("Ali",20);

s1.setRollNo(101);


s1.displayStudent();


    return 0;
}