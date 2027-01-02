// Task 2: University Staff & Student Records
// Intermediate · 15 Marks

#include<iostream>
using  namespace std;

// Class 1: Person (Parent Class)
// Private Data Members:
// - name
// - age
// Requirements:
// 1. Parameterized constructor with initializer list.
// 2. showPerson() const function.
// 3. Getters: getName() and getAge().
// 4. Destructor.
class Person{
    private :
    string name ;
    int age ;

    public:
    Person(string n , int Age) :name(n), age(Age){

    };

    void showPerson()const {
        cout<<"Name: "<<name<<endl;
        cout<<"Age : "<<age<<endl;

    };


    string  getName() const {

        return name;
    };

    int getAge(){

        return age;


    };

    ~Person(){

    };
};

// Class 2: Student (Child Class)
// class Student : public Person

// Private Data Members:
// - rollNo
// - marks[3]
// Requirements:
// 1. Parameterized constructor.
// 2. Parent constructor call karo.
// 3. Initializer list use karo.
// 4. setMarks() function banao.
// 5. showStudent() const function banao.
// 6. showPerson() call karo.
// 7. Total marks calculate karke display karo.
class Student:public Person{
    private :
    int rollNo;
    int marks[3];


    public:

    Student(string n , int Age , int Roll , int mark[3]):Person(n , Age), rollNo(Roll){

        setMarks(mark);

    }

    void setMarks(int mark[3]){

        for (int i= 0 ; i<3 ; i++){
            marks[i]=mark[i];
        }
    };

    void showStudent (int sNumber) const {

        cout<<"-------------Student"<<sNumber<<"----------------"<<endl;
        showPerson();

        cout<<"Roll No: "<<rollNo<<endl;

        int totalMark=0;
        for(int i = 0 ; i<3; i++){
             totalMark+= marks[i];
        };

        cout<<"Total Marks : "<<totalMark<<endl; 
    };


     friend void compareMarks(const Student& s1, const Student& s2);


    ~Student(){

    };

};





// Class 3: Teacher (Child Class)
// class Teacher : public Person
// Private Data Members:
// - teacherID
// - salary
// Requirements:
// 1. Parameterized constructor + initializer list.
// 2. Parent constructor call karo.
// 3. showTeacher() const function banao.
// 4. showPerson() call karo.
// 5. Teacher ID aur salary display karo.
class Teacher:public Person{

    private :
    int teacherID;
    int salary;

    public :

   
    Teacher(string n , int Age , int Tid, int s):Person(n , Age),teacherID(Tid), salary(s){

    };

    void showTeacher() {

        
        cout<<"----- Teacher Details ----- "<<endl;
        showPerson();


        cout<<"Teacher ID: "<<teacherID<<endl;
        cout<<"Salary: "<<salary<<endl;

    }
};



// Class 4: Friend Function
// Aik friend function banao:
// friend void compareMarks(const Student&, const Student&);

void compareMarks(const Student& s1, const Student& s2){

    cout<<"----- Marks Comparison -----"<<endl;

    int TotalMarks1 = s1.marks[0] + s1.marks[1]+s1.marks[2];    
    int TotalMarks2 = s2.marks[0] + s2.marks[1]+s2.marks[2];    


    if(TotalMarks1 >TotalMarks2){
        cout<<"Winner : "<<s1.getName()<<endl;
        cout<<"Total Marks: "<<TotalMarks1<<endl;
    }else if(TotalMarks2 >TotalMarks1){
cout<<"Winner : "<<s2.getName()<<endl;
        cout<<"Total Marks: "<<TotalMarks2<<endl;
    }else if (TotalMarks1 == TotalMarks2){
        cout<<"Both marks are equal "<<endl;
    };
};


// Requirements:
// - Friend function dono Student objects ke marks access kare.
// - Dono students ke total marks calculate kare.
// - Jis student ke marks zyada hon uska naam aur total display kare.
// - Agar marks equal hon to Tie display kare.
// Expected Output
// ----- Student 1 -----
// Name: Ali
// Age: 20
// Roll No: 101
// Total Marks: 250

// ----- Student 2 -----
// Name: Ahmed
// Age: 21
// Roll No: 102
// Total Marks: 270

// ----- Teacher Details -----
// Name: Usman
// Age: 35
// Teacher ID: 501
// Salary: 80000

// ----- Marks Comparison -----
// Winner: Ahmed
// Total Marks: 270


// Main Function Requirements
// - 2 Student objects create karo.
// - 1 Teacher object create karo.
// - Dono students ke marks set karo.
// - Display functions call karo.
// - Friend function se comparison karwao.
// Marks Distribution
// Concept	Marks
// Classes and Public Hierarchical Inheritance	3
// Constructors + Initializer List	3
// Array as Data Member	2
// Getters and Setters	2
// Const Member Functions	1
// Friend Function	2
// Destructors	1
// Main and Output	1
// Total	15
// Important rules
// - marks array private rakhna hai.
// - Friend function ko Student class ke andar declare karna hai.
// - compareMarks() ko class ke bahar define karna hai.
// - Koi ready-made solution nahi — khud code likhna hai.

int main (){

 int marks1[3]= {100, 100 , 50};
    Student s1("Ali", 20, 101 ,marks1 );

int marks2[3]= {100, 100, 70};
s1.showStudent(1);

Student s2("Ahmed", 21, 102, marks2);

s2.showStudent(2);




Teacher t1("Usman", 35, 501, 80000);

t1.showTeacher();


compareMarks(s1  , s2);
    return 0;
};