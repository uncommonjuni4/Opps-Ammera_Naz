// Task 4 — Final Challenge: Resource Management System
// 10 Marks
// Ab final task mein Destructor ke saath Dynamic Memory bhi practice karenge.

// Requirements:
// 1. Product class banao.
// 2. Private members:
//    - int id
//    - string name
//    - double* price
// 3. Parameterized constructor banao.
// 4. Constructor mein new use karke dynamic memory allocate karo.
// 5. Destructor mein delete use karke allocated memory release karo.
// 6. display() function banao jo product details show kare.
// 7. main() mein 2 Product objects create karo.
// Expected Output:
// Product Constructor Called
// Product Constructor Called

// Product 1:
// ID: 101
// Name: Laptop
// Price: 80000

// Product 2:
// ID: 102
// Name: Mobile
// Price: 50000

// Product Destructor Called
// Product Destructor Called


#include<iostream>
using namespace std;

class Product{


    private  :
    int id;
    string name;
    double* price;

    public :

    Product(int i , string n , double p){

         id =i ;
         name = n ;

         price = new double(p);




    }


    ~Product(){

        delete price;
    }


    void display(int n ){
   
         cout<<"Product "<<n<<" : "<<endl;
         cout<<" ID:"<<id<<endl;
         cout<<"Name : "<<name<<endl;
         cout<<"Price : "<<*price<<endl;
    }

};




int main(){

    Product p1(101, "Laptop",8000);
    Product p2(102, "Mobile", 5000);


    p1.display(1);
    p2.display(2);

    return 0;
}