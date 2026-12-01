// Task 2 — Employee Management System
// 10 Marks
// Requirements:
// 1. Employee class banao.
// 2. Private members:
//    - int id
//    - string name
//    - double salary
// 3. Parameterized constructor banao.
// 4. Constructor mein message print karo: "Employee Constructor Called".
// 5. Destructor mein message print karo: "Employee Destructor Called".
// 6. display() function banao.
// 7. main() mein 3 Employee objects create karo.
// 8. Teeno objects ki details display karo.
// Expected Output:
// Employee Constructor Called
// Employee Constructor Called
// Employee Constructor Called

// Employee 1:
// ID: 101
// Name: Ali
// Salary: 50000

// Employee 2:
// ID: 102
// Name: Ahmed
// Salary: 65000

// Employee 3:
// ID: 103
// Name: Sara
// Salary: 75000

// Employee Destructor Called
// Employee Destructor Called
// Employee Destructor Called

#include<iostream>

using  namespace std ;


class Employee{

    private:

     int id;
     string name;
     double salary;

    public:

    Employee(int i , string n , double s){
        cout<<"Employee Constructor Called"<<endl;
        id = i;
        name = n;
        salary =s;


    }
 
    ~Employee(){
        cout<<"Employee DeConstructor Called"<<endl;
      

    }

    void display(int n){


        cout<<" Employee  "<<n<<" : "<<endl;

        cout<<"ID"<< id<<endl;
        cout<<"Name:"<< name<<endl;
        cout<<"Salary:"<<salary<<endl;

    }


};


int main(){

      
    Employee e1(101, "Ali" , 50000);
    Employee e2(102, "Ahmed" , 65000);
    Employee e3(103, "Sara" , 75000);
    


    e1.display(1);

    e2.display(2);

    e3.display(3);


    return 0 ;
}