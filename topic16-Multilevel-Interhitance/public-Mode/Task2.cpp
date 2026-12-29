// Task 2: Hospital Management System (10 Marks)
// Tumhein 3 classes banani hain:

// 1. Person (Base Class)
// - Private: name, age
// - Function: showPerson()


// 2. Doctor (Derived Class)
// - Private: doctorID, specialization
// - Function: showDoctor()
// - Is function ke andar showPerson() call karna hai.


// 3. Surgeon (Derived Class)
// - Private: operationType
// - Function: showSurgeon()
// - Is function ke andar showDoctor() call karna hai.
// Inheritance structure
// class Doctor : public Person {};
// class Surgeon : public Doctor {};


// Expected Output
// Name: Ali
// Age: 35
// Doctor ID: 501
// Specialization: Cardiologist
// Operation Type: Heart Surgery


// Rules
// 1. Teeno classes mein data members private hon.
// 2. Dono inheritance modes public hon.
// 3. main() mein sirf Surgeon ka object banana hai.
// 4. main() mein sirf showSurgeon() call karna hai.
// 5. Output expected format ke mutabiq hona chahiye.

#include<iostream>
using namespace std ;

class person{

    private:
    string name  = "Ali";
    int age = 35;

    public:

    void showPerson(){

        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
        

    }
};



class Doctor: public person{
    private :
    int doctorID= 501;
    string specialization = "Cardiologist";

    public:

    void showDoctor(){
        showPerson();
        cout<<" Doctor ID: "<<doctorID<<endl;
        cout<<"Specialization: "<<specialization<<endl;

    };

};

class Surgeon: public Doctor{
    private:
   string operationType= "Heart Surgery";

   public:

   void showSurgeon(){

    showDoctor();
    cout<<"Operation Type: "<<operationType<<endl;
   }

};






int main(){

  Surgeon s1;

  
  s1.showSurgeon();
    return 0;
}