// Hospital Management System — 10 Marks
// 1. Doctor class
// - doctorName
// - specialization
// - showDoctor()
// 2. Surgeon class
// - experience
// - operationCount
// - showSurgeon()
// Requirements
// 1. Surgeon ko Doctor se protected inherit karwana hai.
// 2. Tamam data members private hone chahiye.
// 3. showDoctor() mein doctor ka name aur specialization display karo.
// 4. showSurgeon() ke andar showDoctor() call karo.
// 5. Experience aur operation count display karo.
// 6. main() mein Surgeon ka object banao.
// 7. Sirf showSurgeon() call karo.
// Expected Output
// Doctor Name: Junaid Hassan
// Specialization: Cardiology
// Experience: 5 Years
// Operations: 120

#include<iostream>
using namespace std ;

class Doctor{


    private :
    string doctorName= "Junaid Hassan";
    string specialization= "Cardiology";

    public :

    void showDoctor(){

        cout<<"Doctor Name: "<<doctorName<<endl;
        cout<<"Specialization: "<<specialization<<endl;
    }


};

class Surgeon : protected Doctor{

    private :
     
    int experience = 5;

   int   operationCount = 120;


   public:

   void  showSurgeon(){


    showDoctor();

 cout<<"Experience: "<<experience<<endl;
 cout<<"Operations: "<<operationCount<<endl;

   };




};


int main(){

Surgeon s1;


s1.showSurgeon();




    return 0 ;
}