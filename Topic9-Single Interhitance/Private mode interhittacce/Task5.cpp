//Task 3: Vehicle Rental Management
//10 Marks
//Tumhein 2 classes banani hain:
//
//1. Vehicle
//- brand
//- model
//- showVehicle()
//2. Rental
//- rentDays
//- rentPerDay
//- showRental()
//Requirements
//1. Rental ko Vehicle se privately inherit karwana hai.
//2. Tamam data members private hone chahiye.
//3. showVehicle() mein brand aur model display karo.
//4. showRental() ke andar showVehicle() call karo.
//5. showRental() mein total rent calculate karo:
//\[
//TotalRent = rentDays \times rentPerDay
//\]
//
//6. main() mein Rental ka object banao.
//7. Sirf showRental() ko call karo.
//Expected Output
//Brand: Toyota
//Model: 
//Rent Days: 5
//Rent Per Day: 3000
//Total Rent: 15000

#include<iostream>
using namespace std ;


class Vehicle {
	


    string brand= "Toyota";
    string model= "Corolla";
    
    public :
    	
    	void showVehicle(){
    		
    		cout<<"Brand: "<<brand<<endl;
    		cout<<"Model: "<<model<<endl;
		};
};


class Rental : private  Vehicle {
	
	int rentDays= 5;
	int rentPerDay= 3000;
	
	
  public :
  	
	void showRental(){
		
		showVehicle();
		
		
		cout<<"Rent Days: "<<rentDays<<endl;
		cout<<"Rent Per Day: "<<rentPerDay<<endl;
		cout<<"Total Rent: "<<rentDays * rentPerDay<<endl;
		
	};
	
	
};






int main (){
	
	Rental   r1;
	
	
	r1.showRental();
	
	
	
	return 0 ;
}
