// Task 4 — University Student Result Management System
// Final Challenge
// 10 Marks

// Requirements
// 1. Student class banao.

// 2. Private data members:
// - intid
// - string name
// - int marks[5]
// 3. Constructor:

// Parameterized constructor banao jo id aur name initialize kare.

// 4. setData() function:

// 5 subjects ke marks receive kare aur array mein store kare.

// 5. calculateTotal():

// 5 subjects ke marks ka total return kare.

// 6. calculateAverage():

// Average calculate karke return kare.

// 7. display():

// Student ki complete details show kare:
// - ID
// - Name
// - 5 Subjects Marks
// - Total Marks
// - Average Marks
// 8. main() function:
// - 3 Student objects ka array banao.
// - Har student ko values assign karo.
// - Loop use karke sab students ka result display karo.
// Expected Output
// Student 1
// ID: 101
// Name: Ali
// Marks: 80 85 90 75 95
// Total: 425
// Average: 85



// Student 2
// ID: 102
// Name: Ahmed
// Marks: 70 80 75 85 90
// Total: 400
// Average: 80



// Student 3
// ID: 103
// Name: Sara
// Marks: 90 95 88 92 85
// Total: 450
// Average: 90







#include<iostream>

using  namespace std ;


class Student{

    private:

     int id;
     string name;

    int marks[5];

 

    public:

    Student(int  i , string n){

        id = i;
        name= n; 
    };

    void setData(int marks1,int marks2 , int marks3 , int  marks4 ,int marks5 ){
  

       marks[0]= marks1; 
       marks[1]= marks2; 
       marks[2]= marks3; 
       marks[3]= marks4; 
       marks[4]= marks5; 
   
    }
   

    void display(int n){


        cout<<" Student  "<<n<<" : "<<endl;

        cout<<"ID : "<< id<<endl;
        cout<<"Name:"<< name<<endl;

        cout<<"marks : ";

        for(int i =0 ; i<5; i++){


            cout<<marks[i]<<" ";
            
        };


        cout<<endl;
        


    };

    int  calculateTotal(){

        int total  =0;

        for(int i = 0 ; i<5; i++){



            total += marks[i];


        }

        
        return total;
    };

     
    float calculateAverage(){

        float avg = (marks[0]+marks[1]+marks[2]+marks[3]+marks[4])/5;

        return avg;
    };

};


int main(){

   
    Student  e[3]={
 
        Student(101,"Ali"),
        Student(102,"Ahmmad"),
        Student(103,"Sara"),

    };


    e[0].setData( 80 ,85, 90, 75, 95);

    e[1].setData(70, 80, 75 ,85, 90);

    e[2].setData( 90, 95, 88, 92, 85);

    for(int i =0 ; i<3; i++){

        e[i].display(i+1);
        cout<<"Total : "<<e[i].calculateTotal()<<endl;
        cout<<"Average : "<<e[i].calculateAverage()<<endl;
    };
    
    

    return 0 ;
}
