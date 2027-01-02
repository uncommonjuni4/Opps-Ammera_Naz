// Task 1: University Management System
// (Public Inheritance · 10 Marks)
// Class 1: Person (Parent Class)
// Private Data Members:
// - name
// - age
// Requirements:
// 1. Default constructor banao.
// 2. Parameterized constructor banao.
// 3. Initializer List use karo.
// 4. showPerson() function banao.
// 5. getName() aur getAge() getters banao.
// 6. Destructor banao.

#include<iostream>
using namespace std;

class Person{
    private:
    string name;
    int age ;

    public :

    Person() : name("Ali") , age(20) {

    }

    Person(string Name , int AGE):name(Name), age(AGE){

    };

    void showPerson(){

        cout<<"Name: "<<name<<endl;
        cout<<"Age : "<<age<<endl;
    };

    string getName() const {

        return name;
    }

    int getAge()  const {
        return age;
    }


    ~Person(){

    };

};
// Class 2: Student (Child Class)
// Inheritance:
// class Student : public Person

// Private Data Members:
// - rollNo
// - semester
// Requirements:
// 1. Parameterized constructor banao.
// 2. Parent constructor call karo.
// 3. showStudent() function banao.
// 4. Ismein showPerson() call karo.
// 5. Roll number aur semester display karo.
class Student : public Person{
  private :
  int  rollNo;
 int semester ;

 public :

 Student( string name , int age, int roll , int sem):Person(name, age), rollNo(roll), semester(sem){

 };


 void showStudent(){

    cout<<"----- Student Details -----"<<endl;

    showPerson();
    cout<<"Roll No: "<<rollNo<<endl;
    cout<<"Semester: "<<semester<<endl;
 };

 ~Student(){

 };



};

// Class 3: Teacher (Child Class)
// Inheritance:
// class Teacher : public Person

// Private Data Members:
// - teacherID
// - salary
// Requirements:
// 1. Parameterized constructor banao.
// 2. Parent constructor call karo.
// 3. showTeacher() function banao.
// 4. Ismein showPerson() call karo.
// 5. Teacher ID aur salary display karo.

class Teacher:public  Person {

    private:
    int teacherID;
    int salary ;

    public :
  
    Teacher(string name , int age, int teacherid , int Salary): Person(name , age ),teacherID(teacherid), salary(Salary){

    };



    void showTeacher(){


        cout<<"----- Teacher Details -----"<<endl;

        showPerson();

        cout<<"Teacher ID: "<<teacherID<<endl;
        cout<<"Salary : "<<salary<<endl;
    }

    ~Teacher(){

    };
};
// Expected Output
// ----- Student Details -----
// Name: Ali
// Age: 20
// Roll No: 101
// Semester: 3

// ----- Teacher Details -----
// Name: Ahmed
// Age: 35
// Teacher ID: 501
// Salary: 80000

// Main Function Requirements
// 1. Student ka object create karo.
// 2. Teacher ka object create karo.
// 3. Dono ke display functions call karo.
// Marks Distribution
// Concept	Marks
// Three classes and inheritance structure	2
// Constructors + Initializer List	2
// Getters	1
// Display functions	2
// Destructors	1
// Main function and output	2
// Total	10






int main(){



    Student s1("Ali" , 20,101 , 3);

    Teacher t1("Ahmed",35,501,80000);

    s1.showStudent();

    cout<<endl;
    t1.showTeacher();





    return 0;
}