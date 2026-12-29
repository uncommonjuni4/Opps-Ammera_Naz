// Task 1: University Student Record System
// 10 Marks
// Tumhein 3 classes banani hain:

// 1. Person
// - name
// - age
// - showPerson()
// 2. Student
// - rollNo
// - semester
// - showStudent()
// 3. GraduateStudent
// - researchTopic
// - showGraduateStudent()
// Inheritance Requirements
// class Student : public Person

// class GraduateStudent : public Student


// Additional Requirements
// 1. Tamam data members private hone chahiye.
// 2. showStudent() ke andar showPerson() call karo.
// 3. showGraduateStudent() ke andar showStudent() call karo.
// 4. main() mein sirf GraduateStudent ka object banao.
// 5. Teeno display functions call karna.
// Expected Output
// Name: Junaid Hassan
// Age: 20
// Roll No: 33
// Semester: 3
// Research Topic: Artificial Intelligence

#include<iostream>
using namespace std ;


class Person{

    private :

    string name ="Junaid Hassan";
    int age = 20;


    public :

    void  showPerson(){

        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
    }



};



class Student: public Person{

    private :

    int rollNo =33;

    int Semester= 3;

    public :


    void showStudent(){

        cout<<"RollNo: "<<rollNo<<endl;
        cout<<"Semester: "<<Semester<<endl;
    }
};


class GraduateStudent : public Student{

    private :


    string researchTopic = "Artificial Intelligence";

    public:


    void showGraduateStudent(){
        cout<<"Research Topic: "<<researchTopic<<endl;
    };



    

};








int main(){


    GraduateStudent g1;

    g1.showPerson();
    g1.showStudent();
    g1.showGraduateStudent();




    return 0 ;
}