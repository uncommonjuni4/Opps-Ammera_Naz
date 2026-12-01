// Task 4 — Student Result Management System
// Final Challenge
// 10 Marks

// Requirements
// 1. Student class banao.
// 2. Private data members:
//    - int id
//    - string name
//    - int marks[5]
// 3. Parameterized constructor se ID aur name initialize karo.
// 4. setMarks() function banao jo 5 subjects ke marks receive kare.
// 5. calculateTotal() function banao jo 5 subjects ke total marks return kare.
// 6. calculateAverage() function banao jo average return kare.
// 7. display() function mein student ki details, 5 subjects ke marks, total aur average show karo.
// 8. main() mein 2 Student objects banao.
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


#include<iostream>
using namespace std ;

class Product{

    private :
       int id;
     string name;
    int prices[5];


    public:
 
    Product (int i , string n){
  
        id = i;
        name = n;

    }

    void setprices(int prices1, int prices2, int prices3 ,  int prices4, int prices5){
  
       prices[0] =prices1;
       prices[1] =prices2;
       prices[2] =prices3;
       prices[3] =prices4;
       prices[4] =prices5;


    };


    int   calculateTotal(){
        int total ;
        total = prices[0]+prices[1]+prices[2]+prices[3]+prices[4];

        return total;


    };


    float calculateAverage() {

        float avg  ;

        avg =  (prices[0]+prices[1]+prices[2]+prices[3]+prices[4])/5;


        return avg;
    }

   void display(int n ){

         cout<<"Product "<<n<<" : "<<endl;
         cout<<" ID:"<<id<<endl;
         cout<<"Name : "<<name<<endl;
         cout<<"prices: "<<prices[0]<<" "<<prices[1]<<" "<<prices[2]<<" "<<prices[3]<<" "<<prices[4]<<" "<<endl;

    };

};


int main(){


    Product s1(101 , "Ali");


    Product s2(102, "Ahmed");


    s1.setprices(80, 85, 90, 75 , 95);

    s1.display(1);

    cout<<" Total: "<<s1.calculateTotal()<<endl;
    cout<<" Average: "<<s1.calculateAverage()<<endl;


    s2.setprices( 70 ,80 ,75, 85 ,90);

    s2.display(2);

    cout<<" Total: "<<s2.calculateTotal()<<endl;
    cout<<" Average: "<<s2.calculateAverage()<<endl;


    return 0;
}