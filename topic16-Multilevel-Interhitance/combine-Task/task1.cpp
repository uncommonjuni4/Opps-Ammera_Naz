// Combined Test — Multilevel Inheritance
// 20 Marks
//  Final Combined Challenge

// Task: University Research Management System
// Is task mein Public, Private aur Protected teeno inheritance modes use karne hain.
// 1. Person — Base Class
// - Private: name, age
// - Function: showPerson()



// 2. Student — Derived Class
// - Private: rollNo, semester
// - Function: showStudent()
// - Is function mein showPerson() call karna hai.
// 3. GraduateStudent — Derived Class
// - Private: researchTopic, supervisor
// - Function: showGraduateStudent()
// - Is function mein showStudent() call karna hai.
// 4. ResearchScholar — Derived Class
// - Private: universityName, researchDuration
// - Function: showResearchScholar()
// - Is function mein showGraduateStudent() call karna hai.
// Inheritance structure
// class Student : public Person {};

// class GraduateStudent : private Student {};

// class ResearchScholar : protected GraduateStudent {};


// Expected Output
// Name: Muhammad Junaid
// Age: 22
// Roll No: 33
// Semester: 3
// Research Topic: Artificial Intelligence
// Supervisor: Dr. Ahmed
// University Name: University of Lahore
// Research Duration: 2 Years


// Rules
// 1. All data members must be private.
// 2. Inheritance modes exactly given structure ke mutabiq hon.
// 3. main() mein sirf ResearchScholar ka object banana hai.
// 4. main() mein sirf showResearchScholar() call karna hai.
// 5. Har display function apni parent class ka display function call kare.
// 6. Output expected format ke mutabiq hona chahiye.
// 7. Koi extra object create nahi karna.
// Marks distribution
// Section	Marks
// Four classes and data members	4
// Correct inheritance modes	6
// Function chaining	4
// Main function	2
// Output correctness	2
// Code structure	2
// Total	20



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

class Student : public Person{
    private:

    int rollNo =33;
    int semester =  3;

    public :

    void  showStudent(){

        showPerson();

        cout<<"Roll No : "<<rollNo<<endl;
        cout<<"Semester: "<<semester<<endl;

    }

};


class GraduateStudent : private Student{
    private :
  
    string researchTopic ="Artificial Intelligence";

    string supervisor= " Dr. Ahmed";

public :

    void showGraduateStudent(){

        showStudent();

        cout<<"Research Topic: "<<researchTopic<<endl;
        cout<<"Supervisor:"<<supervisor<<endl;

    }


};



class ResearchScholar : protected  GraduateStudent{

    private :

    string universityName = " University of Lahore";
    int  researchDuration = 2;


    public :

    void showResearchScholar(){

        showGraduateStudent();

        cout<<"University Name: "<<universityName<<endl;
        cout<<"Research Duration: "<<researchDuration<<endl;
        
    }
};


int main (){

  ResearchScholar r1;

  r1.showResearchScholar();

    return 0 ;
}