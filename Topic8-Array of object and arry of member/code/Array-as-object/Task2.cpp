// Task 2 — Student Marks Management System
// 10 Marks
// Requirements
// 1. Student class banao.
// 2. Private members:
//    - int id
//    - string name
//    - int marks[3]
// 3. setData() function se ID, name aur 3 marks assign karo.
// 4. display() function se complete student record show karo.
// 5. main() mein 3 Student objects ka array banao.
// 6. Loop use karke tamam students ka record display karo.
// Expected Output:
// Student 1
// ID: 101
// Name: Ali
// Marks: 80 85 90

// Student 2
// ID: 102
// Name: Ahmed
// Marks: 75 80 85

// Student 3
// ID: 103
// Name: Sara
// Marks: 90 95 88






#include<iostream>

using  namespace std ;


class Employee{

    private:

     int id;
     string name;

     int marks[3];

 

    public:



    void setData(int i , string  n, int mark1,int mark2 , int mark3){
  
        id = i;
        name= n;

        marks[0]= mark1; 
        marks[1]= mark2; 
        marks[2]= mark3; 

    }
   

    void display(int n){


        cout<<" Employee  "<<n<<" : "<<endl;

        cout<<"ID : "<< id<<endl;
        cout<<"Name:"<< name<<endl;

        cout<<"Marks : ";

        for(int i =0 ; i<3; i++){


            cout<<marks[i]<<" ";
            
        };


        cout<<endl;
        


    };


};


int main(){

   
    Employee  e[3];

    e[0].setData(101,"Ali", 80 , 85 ,90);

    e[1].setData(102, "Ahmed",75,  80 ,85);

    e[2].setData(103,"Sara",  90 , 95 ,88);

    for(int  i =0 ; i<3; i++){

        e[i].display(i);
    };
    

    return 0 ;
}
