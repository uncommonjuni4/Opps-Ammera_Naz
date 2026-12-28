//Task 3 — Smart Device Management
//Tumhein 3 classes banani hain:
//
//1. Camera
//- cameraResolution
//- showCamera()
//2. MusicPlayer
//- audioQuality
//- showMusicPlayer()
//3. SmartPhone
//- model
//- showSmartPhone()
//Requirements
//1. SmartPhone ko Camera aur MusicPlayer dono se public inherit karwana hai.
//2. Tamam data members private hone chahiye.
//3. Har class ka apna display function hona chahiye.
//4. main() mein SmartPhone ka object banana hai.
//5. Teeno display functions call karne hain.
//Expected Output
//Camera Resolution: 108 MP
//Audio Quality: Dolby Atmos
//Phone Model: Samsung S25


#include<iostream>
using namespace std ;

class Camera{
	private :
		int cameraResolution=108;
	public :
	void showCamera(){
		cout<<"Camera Resolution: "<<cameraResolution<<" MP "<<endl;
		
	}	
};

class MusicPlayer {
	private :
		string audioQuality= "Dolby Atmos";
		
	public : 
	
	void showMusicPlayer(){
		cout<<"Audio Quality: "<<audioQuality<<endl;
	};
};


class SmartPhone :public Camera , public MusicPlayer {
	private :
		
		string model = "Samsung S25";
		
	public : 
	
	void showSmartPhone(){
	cout<<"Phone Model: "<<model<<endl;	
	}	;
};



int main(){
	SmartPhone s1;
	  
	s1.showCamera();
	s1.showMusicPlayer();
	s1.showSmartPhone();
	
	 
	 

	
	
	
	return 0;
}
