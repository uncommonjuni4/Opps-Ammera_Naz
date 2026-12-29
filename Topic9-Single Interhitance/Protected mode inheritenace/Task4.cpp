// Task 3: Online Course Management System
// (10 Marks)

// Tumhein 2 classes banani hain:

// 1. Course
// - courseName
// - courseDuration
// - showCourse()
// 2. OnlineCourse
// - platform
// - fee
// - showOnlineCourse()
// Requirements
// 1. OnlineCourse ko Course se protected inherit karwana hai.
// 2. Tamam data members private hone chahiye.
// 3. showCourse() mein course name aur duration display karo.
// 4. showOnlineCourse() ke andar showCourse() call karo.
// 5. Platform aur fee bhi display karo.
// 6. main() mein OnlineCourse ka object banao.
// 7. Sirf showOnlineCourse() call karo.
// Expected Output
// Course Name: Web Development
// Duration: 6 Months
// Platform: Udemy
// Fee: 15000

#include<iostream>
using namespace std ;


class Course {

 private :
 string courseName = "Web Development";
 int courseDuration = 6;


 public:

 void showCourse(){


    cout<<"Course Name: "<<courseName<<endl;
    cout<<"Duration: "<<courseDuration<<" Month"<<endl;

 }
   

};


class OnlineCourse : protected Course{
    private :
    string platform = "Udemy";
    int fee = 15000;


    public:

    void showOnlineCourse(){

        showCourse();

        cout<<"Platform: "<<platform<<endl;
        cout<<"Fee: "<<fee<<endl;

    }

};




int main(){


    OnlineCourse o1;

    o1.showOnlineCourse();



    return 0 ;
}