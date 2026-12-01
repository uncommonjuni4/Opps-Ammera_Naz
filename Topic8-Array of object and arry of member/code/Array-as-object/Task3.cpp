// Task 3 — Employee Salary Management System
// 10salary
// Requirements
// 1. Employee class banao.
// 2. Private members:
//    - int id
//    - string name
//    - double salary[4]
// 3. setData() function se ID, name aur 4 months ki salary assign karo.
// 4. calculateTotal() function total salary return kare.
// 5. display() function Employee details, 4 salaries aur total show kare.
// 6. main() mein 3 Employee objects ka array banao.
// 7. Loop se tamam Employees ka record display karo.
// Expected Output:
// Employee 1
// ID: 101
// Name: Ali
// Salary: 50000 52000 55000 58000
// Total Salary: 215000

// Employee 2
// ID: 102
// Name: Ahmed
// Salary: 40000 45000 48000 50000
// Total Salary: 183000

// Employee 3
// ID: 103
// Name: Sara
// Salary: 60000 62000 65000 68000
// Total Salary: 255000





#include<iostream>

using  namespace std ;


class Employee{

    private:

     int id;
     string name;

    double salary[4];

 

    public:



    void setData(int i , string  n, double salary1,double salary2 , double salary3 , double  salary4){
  
        id = i;
        name= n;

       salary[0]= salary1; 
       salary[1]= salary2; 
       salary[2]= salary3; 
       salary[3]= salary4; 
   
    }
   

    void display(int n){


        cout<<" Employee  "<<n<<" : "<<endl;

        cout<<"ID : "<< id<<endl;
        cout<<"Name:"<< name<<endl;

        cout<<"salarys : ";

        for(int i =0 ; i<4; i++){


            cout<<salary[i]<<" ";
            
        };


        cout<<endl;
        


    };

    double  calculateTotal(){

        double total  =0;

        for(int i = 0 ; i<4; i++){



            total += salary[i];


        }

        
        return total;
    };


};


int main(){

   
    Employee  e[3];

    e[0].setData(101,"Ali", 50000 ,52000 ,55000, 58000);

    e[1].setData(102, "Ahmed",40000 ,45000 ,48000 ,50000);

    e[2].setData(103,"Sara",  60000 ,62000, 65000, 68000);

    for(int  i =0 ; i<3; i++){

        e[i].display(i+1);
        cout<<"Total : "<<e[i].calculateTotal()<<endl;
    };
    
    

    return 0 ;
}
