// Task 1: University Management System
// (10 Marks)
// Class 1: Student
// - Private: studentName, rollNo
// - Function: showStudent()

// Class 2: Athlete
// - Private: sportName, ranking
// - Function: showAthlete()
// Class 3: ScholarshipStudent
// - Private: scholarshipAmount
// - Function: showScholarshipStudent()
// - Is function mein showStudent() aur showAthlete() dono call karne hain.
// Inheritance structure
// class ScholarshipStudent : public Student, public Athlete {
// };

// Expected Output
// Student Name: Junaid
// Roll No: 33
// Sport Name: Cricket
// Ranking: 1
// Scholarship Amount: 50000

#include<iostream>




using namespace std ;


class Student{
    private :
    string studentName ="Junaid";
    int rollNo = 33;

    public:
       

    void showStudent(){

        cout<<"Student Name: "<<studentName<<endl;
        cout<<"Roll No: "<<rollNo<<endl;

    }

};

class Athlete{
    private:

    string sportName ="Cricket";
    int ranking = 1;


    public:

    void showAthlete(){

        cout<<"Sport Name: "<<sportName<<endl;
        cout<<"Ranking: "<<ranking<<endl;

    }


    
};

class ScholarshipStudent :public Student , public Athlete{
    private:


    int scholarshipAmount=50000;

    public:

    void showScholarshipStudent (){


        showStudent();

        showAthlete();

        cout<<"Scholarship Amount: "<<scholarshipAmount<<endl;




    }

};

int main(){



    ScholarshipStudent s1;



    s1.showScholarshipStudent();
    




    return 0;
}
