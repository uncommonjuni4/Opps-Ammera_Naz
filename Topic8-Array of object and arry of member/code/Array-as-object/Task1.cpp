// Task 1 — Employee Management System
// Practice Task
//  10 Marks


// Requirements:
// 1. Employee class banao.
// 2. Data members:
//    - int id
//    - string name
// 3. display() function banao.
// 4. main() mein 3 Employee objects ka array banao.
// 5. Loop use karke har Employee ki ID aur name display karo.
// 6. Har Employee ki values assign karo.
// Expected Output:
// Employee 1
// ID: 101
// Name: Ali

// Employee 2
// ID: 102
// Name: Ahmed

// Employee 3
// ID: 103
// Name: Sara


#include<iostream>

using  namespace std ;


class Employee{

    private:

     int id;
     string name;


 

    public:



    void setValue(int i , string  n){
  
        id = i;
        name= n;

    }



    float calculateAverage(){

        float avg ;

        float = (marks[0])
    }
   

    void display(int n){


        cout<<" Employee  "<<n<<" : "<<endl;

        cout<<"ID"<< id<<endl;
        cout<<"Name:"<< name<<endl;


    };


};


int main(){

   
    Employee  e[3];

    e[0].setValue(101,"Ali");

    e[1].setValue(102, "Ahmed");

    e[2].setValue(103,"Sara");

    for(int  i =0 ; i<3; i++){

        e[i].display(i);
    };
    

    return 0 ;
}
