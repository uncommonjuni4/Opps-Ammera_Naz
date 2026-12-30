// Task 2: Hospital Management System (10 Marks)
// Tumhein 3 classes banani hain:
// 1. Person (Base Class)
// - Private: name, age
// - Function: showPerson()


// 2. Doctor (Derived Class)
// - Private: doctorID, specialization
// - Function: showDoctor()
// - Is function ke andar showPerson() call karna hai.

// 3. SeniorDoctor (Derived Class)
// - Private: hospitalName, experience
// - Function: showSeniorDoctor()
// - Is function ke andar showDoctor() call karna hai.

// Inheritance structure
// class Doctor : protected Person {};
// class SeniorDoctor : protected Doctor {};

// Expected Output
// Name: Hassan
// Age: 35
// Doctor ID: 501
// Specialization: Cardiologist
// Hospital Name: City Hospital
// Experience: 12 Years

// Rules
// 1. Teeno classes ke data members private hon.
// 2. Dono inheritance modes protected hon.
// 3. main() mein sirf SeniorDoctor ka object banana hai.
// 4. main() mein sirf showSeniorDoctor() call karna hai.
// 5. showSeniorDoctor() ke andar showDoctor() call karna hai.
// 6. showDoctor() ke andar showPerson() call karna hai.




#include<iostream>
using namespace std ;

class Person{
    private :
    string name = "Hassan";
    int age =35;

    public :

    void showPerson(){
        cout<<"Name : "<<name<<endl;
        cout<<"Age : "<<age<<endl;

    }
};


class Doctor: protected  Person{
    private :

    int doctorID =501;

    string specialization = "Cardiologist";

    public :

    void showDoctor(){

        showPerson();

        cout<<" Doctor ID: "<<doctorID<<endl;
        cout<<"Specialization: "<<specialization<<endl;

    }


};


class SeniorDoctor: protected Doctor {
    private:

    string hospitalName= "City Hospital";
    int experience= 12;

    public :

    void showSeniorDoctor(){

        showDoctor();

        cout<<"Hospital Name: "<<hospitalName<<endl;
        cout<<"Experience: "<<experience<<endl;
    }
        
};





int main(){


    SeniorDoctor s1;

    s1.showSeniorDoctor();



    return 0 ;
}