// Class 1: Patient
// - Private: patientName, patientAge
// - Function: showPatient()
// Class 2: Insurance
// - Private: insuranceID, coverageAmount
// - Function: showInsurance()
// Class 3: InsuredPatient
// - Private: hospitalName, roomNumber
// - Function: showInsuredPatient()
// - Is function ke andar showPatient() aur showInsurance() dono call karne hain.
// Inheritance structure
// class InsuredPatient : public Patient, public Insurance {
// };


// Expected Output
// Patient Name: Ali
// Patient Age: 30
// Insurance ID: INS-501
// Coverage Amount: 500000
// Hospital Name: City Hospital
// Room Number: 205


// Rules
// 1. Teeno classes ke data members private hon.
// 2. Dono parent classes ko public inherit karna hai.
// 3. main() mein sirf InsuredPatient ka object banana hai.
// 4. main() mein sirf showInsuredPatient() call karna hai.
// 5. Child function dono parent display functions call kare.
// 6. Output expected format ke mutabiq hona chahiye.




#include<iostream>




using namespace std ;


class Patient{
    private :
    string patientName ="Ali";
    int patientAge = 30;

    public:
       

    void showPatient(){

        cout<<"Patient Name: "<<patientName<<endl;
        cout<<"Patient Age: "<<patientAge<<endl;

    }

};

class Insurance{
    private:

    string insuranceID =" INS-501";
    int coverageAmount = 500000;


    public:

    void showInsurance(){

        cout<<"Insurance ID: "<<insuranceID<<endl;
        cout<<"Coverage Amount: "<<coverageAmount<<endl;

    }

    // Expected Output
//  Ali
//  30
// 
//  
// City Hospital
// 

    
};

class InsuredPatient :public Patient , public Insurance{
    private:


    string hospitalName = "City Hospital";
    int roomNumber= 205;

    public:

    void showInsuredPatient (){


        showPatient();

        showInsurance();
        cout<<"Hospital Name: "<<hospitalName<<endl;
        cout<<" Room Number :"<<roomNumber<<endl;




    }

};

int main(){



    InsuredPatient s1;



    s1.showInsuredPatient();
    




    return 0;
}
