#include <iostream>
using namespace std;
int main (){
	int seats[10][4];
	for(int i=0; i<10; i++) {
		for(int j=0; j<4; j++) {
		seats[i][j] = 0;	
		}
	}
	int choice=0; int n =40;
	cout<<"40 seats left:"<<endl;
	do {
	cout<<"1. Book a seat\n"<<"2. Cancel a seat\n"<<"3. View seat map\n"<<"4. Exit"<<endl;
	cout<<"Enter the choice form above: "; cin>>choice;
	switch(choice) {
		int r, c; 
		case 1: cout<<"Enter the row number: "; cin>>r;
		cout<<"Enter the seat number in row: "; cin>>c;
		if(seats[r][c]==1){
			cout<<"This seat is already booked"<<endl;
		} else{
			n-=1;
		seats[r][c]= 1;
		cout<<"Your seat is booked: "<<endl;
		cout<<"THere are "<<n<<" seats left: "<<endl;
		} break;
		case 2: cout<<"What is your seat row: "; cin>>r;
		cout<<"What is you seat no in row: "; cin>>c;
		if(seats[r][c]==0){
			cout<<"Seat is already empry: "<<endl;
		}
		else {
			seats[r][c]=0;
			cout<<"Seat is cancelled"<<endl;
			n+=1;
			cout<<"There are "<<n<< "seats left"<<endl;
		} break;
	case 3: for(int i=0; i<10; i++) {
		for(int j=0; j<4; j++) {
		cout<<seats[i][j];	
		}
		cout<<endl;
}	}	
} while (choice!=4);
	return 0;
}