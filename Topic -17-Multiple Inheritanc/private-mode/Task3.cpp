// Task 3: Hospital Management System
// 20 Marks · Advanced Mixed OOP Challenge
// Class 1: Patient
// Private members:
// - patientName
// - patientID
// Requirements:
// 1. Parameterized constructor + initializer list.
// 2. showPatient() display function.
// 3. Dono getters banao.
// 4. Const member function use karo.
// 5. Destructor banao.

// Class 2: MedicalRecord
// Private members:
// - disease
// - treatmentCost
// Requirements:
// 1. Parameterized constructor + initializer list.
// 2. showMedicalRecord() display function.
// 3. Dono getters banao.
// 4. Const member function use karo.
// 5. Destructor banao.

// Class 3: DischargedPatient
// Inheritance:
// class DischargedPatient : private Patient, private MedicalRecord


// Private members:
// - discountAmount
// - dischargeStatus
// Requirements:
// 1. Constructor mein dono parent constructors call karo.
// 2. Setter aur getter for discountAmount.
// 3. Setter aur getter for dischargeStatus.
// 4. showDischargeDetails() function banao.
// 5. Is function mein dono parent display functions call karo.
// 6. Discount calculate karke final treatment cost display karo.
// 7. Const member function use karo.
// 8. Destructor banao.
// Expected Output
// Patient Name: Ali
// Patient ID: 501
// Disease: Dengue
// Treatment Cost: 80000
// Discount Amount: 15000
// Final Treatment Cost: 65000
// Discharge Status: Discharged


// Main function conditions
// - Sirf DischargedPatient ka object create karna hai.
// - Sirf showDischargeDetails() call karna hai.
// Marks distribution
// Concept	Marks
// Classes and private members	3
// Private multiple inheritance	3
// Constructors + Initializer List	4
// Getters and Setters	3
// Const functions	2
// Destructors	2
// Discount calculation	2
// Main structure	1
// Total	20




#include<iostream>
using namespace std ;

// Class 1: Patient
// Private members:
// - patientName
// - patientID
// Requirements:
// 1. Parameterized constructor + initializer list.
// 2. showPatient() display function.
// 3. Dono getters banao.
// 4. Const member function use karo.
// 5. Destructor banao.
 //Patient Name: Ali
// Patient ID: 501

class Patient{

    private :

    string patientName;

    int patientID;


    public:

    Patient(string Pn , int Pid): patientName(Pn) , patientID(Pid){

    };

    void showPatient(){
        cout<<"Patient Name:  "<<patientName<<endl;
        cout<<" Patient ID:  "<<patientID<<endl;
    };



    string getPatientName() const {


        return patientName;

    };


    int getPatientId() const {


        return patientID;

    };

    ~Patient(){


        cout<<"Patient COnstrrutirre"<<endl;

    };

  

    
};

  
// Class 2: MedicalRecord
// Private members:
// - disease
// - treatmentCost
// Requirements:
// 1. Parameterized constructor + initializer list.
// 2. showMedicalRecord() display function.
// 3. Dono getters banao.
// 4. Const member function use karo.
// 5. Destructor banao.
// Disease: Dengue
// Treatment Cost: 80000
// Discount Amount: 15000


class MedicalRecord{

    private :

    string disease;
    int treatmentCost ;


    public :

    MedicalRecord(string DN , int TAmount): disease(DN), treatmentCost(TAmount){

    };


   void  showMedicalRecord(){

    cout<<"Disease: "<<disease<<endl;
    cout<<"Treatment Cost: "<<treatmentCost<<endl;
   };


   string getDisease() const {

    return disease;
   };


   int getAmountCost() const {


    return   treatmentCost;


   }


   ~MedicalRecord(){



    cout<<"MedialRecord Class Deconstrustor"<<endl;
   }
 


};


// Class 3: DischargedPatient
// Inheritance:
// class DischargedPatient : private Patient, private MedicalRecord


// Private members:
// - discountAmount
// - dischargeStatus
// Requirements:
// 1. Constructor mein dono parent constructors call karo.
// 2. Setter aur getter for discountAmount.
// 3. Setter aur getter for dischargeStatus.
// 4. showDischargeDetails() function banao.
// 5. Is function mein dono parent display functions call karo.
// 6. Discount calculate karke final treatment cost display karo.
// 7. Const member function use karo.
// 8. Destructor banao.

// Discount Amount: 15000
// Final Treatment Cost: 65000
// Discharge Status: Discharged

class DischargedPatient : private Patient , private MedicalRecord{


    private :
 

    int discountAmount ;

    string dischargeStatus;



    public :

    DischargedPatient(string Pn , int Pid , string DN , int TAmount,int DiscountAmout , string disStatus ):Patient(Pn , Pid ) , MedicalRecord( DN ,TAmount) , discountAmount(DiscountAmout) , dischargeStatus(disStatus) {

    };


    void setdiscountAmount(int dis){


        discountAmount = dis;

    };

    int getdiscountAmount() const {


        return discountAmount;
    };

    void setdischargeStatus(string  disS){


        dischargeStatus = disS;

    };

    string  getdischargeStatus() const {


        return dischargeStatus;
    };

    

    void showDischargeDetails(){


        showPatient();

        showMedicalRecord();


        ///final treat ment cost

        int finalTreamentCost = getAmountCost ()  - discountAmount;

        cout<<"Discount Amount: "<<discountAmount<<endl;
        cout<<"Final Treatment Cost: "<<finalTreamentCost<<endl;

        cout<<"dischargeStatus : "<<dischargeStatus<<endl;

    }


    ~DischargedPatient(){

    };



};


int  main  (){

    // Patient Name: Ali
// Patient ID: 501
// Disease: Dengue
// Treatment Cost: 80000
// Discount Amount: 15000
// Final Treatment Cost: 65000
// Discharge Status: Discharged


    DischargedPatient d1("Ali", 501,"Dengue" ,80000 ,15000 ,"Discharged" );

    d1.showDischargeDetails();

    return  0 ;
}