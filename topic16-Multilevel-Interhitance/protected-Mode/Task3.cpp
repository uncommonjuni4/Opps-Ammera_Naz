// Task 3: University Administration System (10 Marks)
// Tumhein 3 classes banani hain:
// 1. Person (Base Class)
// - Private: name, age
// - Function: showPerson()

// 2. Employee (Derived Class)
// - Private: employeeID, salary
// - Function: showEmployee()
// - Is function ke andar showPerson() call karna hai.

// 3. DepartmentHead (Derived Class)
// - Private: departmentName, experience
// - Function: showDepartmentHead()
// - Is function ke andar showEmployee() call karna hai.

// Inheritance structure
// class Employee : protected Person {};
// class DepartmentHead : protected Employee {};


// Expected Output
// Name: Muhammad Junaid
// Age: 22
// Employee ID: 1005
// Salary: 120000
// Department Name: Software Engineering
// Experience: 8 Years


// Rules
// 1. Teeno classes ke data members private hon.
// 2. Dono inheritance modes protected hon.
// 3. main() mein sirf DepartmentHead ka object banana hai.
// 4. main() mein sirf showDepartmentHead() call karna hai.
// 5. showDepartmentHead() ke andar showEmployee() call karna hai.
// 6. showEmployee() ke andar showPerson() call karna hai.
// 7. Output expected format ke mutabiq hona chahiye.


#include<iostream>
using namespace std ;

class Person{
    private :
    string name = "Muhammad Junaid";
    int age = 22;

    public :

    void showPerson(){
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;


    }
};


class Employee: protected  Person {

    private :

    int employeeID =1005;
    int salary =120000;

    public :

    void showEmployee(){
        showPerson();

        cout<<"Employee ID: "<<employeeID<<endl;
        cout<<"Salary: "<<salary<<endl;

    }
};


class DepartmentHead : protected Employee{

    private :
    string departmentName = "Software Engineering";
    int experience=  8 ;

    public :

    void showDepartmentHead(){

        showEmployee();

        cout<<"Department Name: "<<departmentName<<endl;
        cout<<"Experience: "<<experience<<endl;
    }

};







int main(){


    DepartmentHead d1;
    d1.showDepartmentHead();


    return 0;
}