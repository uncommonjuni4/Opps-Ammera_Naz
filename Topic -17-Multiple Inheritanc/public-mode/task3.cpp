// Task 3: University Faculty Management System
// 10 Marks
// Class 1: Person
// - Private: name, age
// - Function: showPerson()
// Class 2: Employee
// - Private: employeeID, salary
// - Function: showEmployee()
// Class 3: FacultyMember
// - Private: department, designation
// - Function: showFacultyMember()
// - Is function ke andar showPerson() aur showEmployee() dono call karne hain.
// Inheritance structure
// class FacultyMember : public Person, public Employee {
// };


// Expected Output
// Name: Muhammad Junaid
// Age: 22
// Employee ID: 1005
// Salary: 120000
// Department: Software Engineering
// Designation: Lecturer


// Rules
// 1. Teeno classes ke data members private hon.
// 2. Dono parent classes ko public inherit karna hai.
// 3. main() mein sirf FacultyMember ka object banana hai.
// 4. main() mein sirf showFacultyMember() call karna hai.
// 5. Child function dono parent display functions call kare.
// 6. Output expected format ke mutabiq hona chahiye.

#include<iostream>
using namespace std ;



class Person{
    private :
    string name ="Muhammad Junaid";
    int age = 22;

    public:
       

    void showPerson(){

        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;

    }

};

class Employee{
    private:

    int employeeID =1005;
    int salary = 120000;


    public:

    void showEmployee(){

        cout<<"Employee ID: "<<employeeID<<endl;
        cout<<"Salary: "<<salary<<endl;

    }

 
// Expected Output
// Name: Muhammad Junaid
// Age: 22
// Employee ID: 1005
// Salary: 120000
// Department: Software Engineering
// Designation: Lecturer
    
};

class FacultyMember :public Person , public Employee{
    private:


    string department = "Software Engineering";
    string designation= "Lecturer";

    public:

    void showFacultyMember (){


        showPerson();

        showEmployee();
        cout<<" Department: "<<department<<endl;
        cout<<" Designation:"<<designation<<endl;




    }

};

int main(){



    FacultyMember s1;



    s1.showFacultyMember();
    




    return 0;
}
