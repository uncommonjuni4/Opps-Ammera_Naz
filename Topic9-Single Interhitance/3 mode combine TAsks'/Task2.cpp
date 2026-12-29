// Final Combined Task — University Staff Management
// 20 Marks
// Tumhein 4 classes banani hain:

// 1. Person
// - name
// - age
// - showPerson()
// 2. Teacher
// - subject
// - showTeacher()
// 3. Employee
// - salary
// - showEmployee()
// 4. VisitingProfessor
// - contractDuration
// - showVisitingProfessor()
// Inheritance Requirements
// 1. Teacher ko Person se publicly inherit karwana hai.
// 2. Employee ko Person se privately inherit karwana hai.
// 3. VisitingProfessor ko Teacher se protectedly inherit karwana hai.
// Additional Requirements
// - Tamam data members private hone chahiye.
// - Har class ka apna display function hona chahiye.
// - showTeacher() ke andar showPerson() call karo.
// - showEmployee() ke andar showPerson() call karo.
// - showVisitingProfessor() ke andar showTeacher() call karo.
// - main() mein teeno derived classes ke objects banao.
// - Har object ka relevant display function call karo.
// Expected Output Example
// --- Teacher ---
// Name: Junaid
// Age: 20
// Subject: Computer Science

// --- Employee ---
// Name: Junaid
// Age: 20
// Salary: 50000

// --- Visiting Professor ---
// Name: Junaid
// Age: 20
// Subject: Programming
// Contract Duration: 6 Months

#include<iostream>
using namespace std ;


class Person {

    private :
    string name ="Junaid";
    int age= 20;

    public:

    void showPerson(){

        cout<<" Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;


    };

};


class Teacher: public Person{

    private :

    string subject= "Computer Science";

    public : 

    void showTeacher(){

        cout<<" --- Teacher ---"<<endl;

        showPerson();

        cout<<"Subject: "<<subject<<endl;

    };
};

class Employee  : private Person{

    private :
   
    int  salary = 50000;

    public :

    void   showEmployee (){
        cout<<"--- Employee ---"<<endl;


        showPerson();

        cout<<"Salary: "<<salary<<endl;

    };
};


class VisitingProfessor : protected Teacher{

    private :


    int contractDuration =6;



    public:
    void showVisitingProfessor(){




     cout<<" --- Visiting Professor ---"<<endl;
     showPerson();

    cout<<"Course Duration: "<<contractDuration<<endl;


    };
};






int main (){
   
    Teacher t1;

    t1.showTeacher();

    Employee  e1;

    e1.showEmployee();



    VisitingProfessor v1;

    v1.showVisitingProfessor();


    

    return  0 ;
}