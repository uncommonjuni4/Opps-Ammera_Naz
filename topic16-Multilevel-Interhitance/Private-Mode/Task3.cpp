// Task 3: Online Shopping Management System (10 Marks)
// 1. Customer (Base Class)
// - Private: customerName, customerAge
// - Function: showCustomer()

// 2. Order (Derived Class)
// - Private: orderID, totalAmount
// - Function: showOrder()
// - Is function ke andar showCustomer() call karna hai.


// 3. PremiumCustomer (Derived Class)
// - Private: membershipLevel, discount
// - Function: showPremiumCustomer()
// - Is function ke andar showOrder() call karna hai.

// Inheritance structure
// class Order : private Customer {};
// class PremiumCustomer : private Order {};

// Expected Output
// Customer Name: Ahmed
// Customer Age: 28
// Order ID: 2026
// Total Amount: 50000
// Membership Level: Gold
// Discount: 20%

// Rules
// 1. Teeno classes ke data members private hon.
// 2. Dono inheritance modes private hon.
// 3. main() mein sirf PremiumCustomer ka object banana hai.
// 4. main() mein sirf showPremiumCustomer() call karna hai.
// 5. Har display function apni parent class ka display function call kare.
// 6. Output expected format ke mutabiq hona chahiye.


#include<iostream>
using namespace std ;
class Customer{


    private :

    string customerName = "Ahmed";
    int   customerAge = 28;

    public :
    void showCustomer(){

     cout<<"Customer Name: "<<customerName<<endl;
     cout<<"Customer Age: "<<customerAge<<endl;
    };

};


class Order:private Customer{

    private :

    int orderID = 2026;

    int totalAmount=50000;


    public :



    void showOrder(){


        showCustomer();

        cout<<"Order ID: "<<orderID<<endl;

        cout<<"Total Amount: "<<totalAmount<<endl;

    };

    


};


class PremiumCustomer: private  Order {

    private :
     string membershipLevel= "Gold";
     int discount = 20;

     public :

     void showPremiumCustomer(){


        showOrder();
        cout<<"Membership Level: "<<membershipLevel<<endl;

        cout<<"Discount: "<<discount<<endl;


     }
};





int main (){


    PremiumCustomer p1;

   p1.showPremiumCustomer();



    return 0;
}