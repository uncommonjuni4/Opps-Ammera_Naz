// Task 1: School Management System (10 Marks)
// Tumhein 3 classes banani hain:
// 1. Person (Base Class)
// - Private: name, age
// - Function: showPerson()

// 2. Teacher (Derived Class)
// - Private: teacherID, subject
// - Function: showTeacher()
// - Is function ke andar showPerson() call karna hai.


// 3. HeadTeacher (Derived Class)
// - Private: schoolName, experience
// - Function: showHeadTeacher()
// - Is function ke andar showTeacher() call karna hai.


// Inheritance structure
// class Teacher : protected Person {};
// class HeadTeacher : protected Teacher {};


// Expected Output
// Name: Ahmed
// Age: 40
// Teacher ID: 701
// Subject: Computer Science
// School Name: City School
// Experience: 15 Years


// Rules
// 1. Teeno classes ke data members private hon.
// 2. Dono inheritance modes protected hon.
// 3. main() mein sirf HeadTeacher ka object banana hai.
// 4. main() mein sirf showHeadTeacher() call karna hai.
// 5. showHeadTeacher() ke andar showTeacher() call karna hai.
// 6. showTeacher() ke andar showPerson() call karna hai.




#include<iostream>


using namespace std ;


class Person{

    private:
    string name= "Ahmed";
    int age = 40;
    public:

    void showPerson(){
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
    }
};

class Teacher: protected Person{
    private :

    int teacherID= 701;
    string subject= "Computer Science";

    public:

    void showTeacher(){

        showPerson();

        cout<<"Teacher ID: "<<teacherID<<endl;
        cout<<"Subject: "<<subject<<endl;
    }
};

class HeadTeacher :protected Teacher {
    private :
    string schoolName = "City School";
    int experience= 15;

    public :

    void showHeadTeacher(){

        showTeacher();

        cout<<"School Name: "<<schoolName<<endl;
        cout<<"Experience: "<<experience<<" Years"<<endl;

    }
};




int main (){


    HeadTeacher h1;

    h1.showHeadTeacher();
    return 0;
}
