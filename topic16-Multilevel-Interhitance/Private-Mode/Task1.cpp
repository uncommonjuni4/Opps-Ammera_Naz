// Task 1: Company Employee Management (10 Marks)
// Tumhein 3 classes banani hain:
// 1. Person (Base Class)
// - Private: name, age
// - Function: showPerson()

// 2. Employee (Derived Class)

// - Private: employeeID, salary
// - Function: showEmployee()
// - Is function ke andar showPerson() call karna hai.
// 3. Manager (Derived Class)

// - Private: department, bonus
// - Function: showManager()
// - Is function ke andar showEmployee() call karna hai.
// Inheritance structure
// class Employee : private Person {};
// class Manager : private Employee {};


// Expected Output
// Name: Ali
// Age: 30
// Employee ID: 1001
// Salary: 80000
// Department: IT
// Bonus: 15000


#include<iostream>
using namespace std;

class Person{
    private:
     string name = "Ali";
     int age = 30;

     public:

     void showPerson(){
       cout<<"Name: "<<name<<endl;
       cout<<"Age: "<<age<<endl;
       
     }

};


class Employee : private Person{

    private:
    int employeeID = 1001;
    int salary= 80000;

    public:

    void showEmployee(){

        showPerson();

        cout<<"Employee ID: "<<employeeID<<endl;
        cout<<"Salary: "<<salary<<endl;

    }
};


class Manager: private Employee {
private :


string department = "IT";

int bonus = 15000;


public:

void showManager(){
  showEmployee();
    cout<<"Department: "<<department<<endl;
    cout<<"Bonus: "<<bonus<<endl;


}



};



int main (){


Manager m1;

m1.showManager();

    return 0;

}