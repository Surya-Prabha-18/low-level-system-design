#include<bits/stdc++.h>
using namespace std;

class Seat{
public:
    int seatNo;
    string seatType;
    int pnr;
    string name;
    int age;
    string ticketType;

    Seat(int no, string sType): seatNo(no), seatType(sType) {
        age = -1;
        name = "--";
        pnr = -1;
        ticketType = "--";
    }
    int getId() {
        return seatNo;
    }
};

class Cabin{
	vector<Seat> seats;
	queue<int> wtAge;
	queue<string> wtName;
	int maxC;
	int maxRac;
	int pnrCounter;
	int currentWt;
	int maxWt;

	void initSeats() {
		vector<string> types = {"UB","UB","UB","UB","LB","LB","LB","LB","MB","MB","MB","MB","SUB","SUB","SLB","SLB"};
		for(int i=0;i<types.size();i++)
			seats.push_back(Seat(i+1,types[i]));
	}

public:
	Cabin(){
		maxC = 14;
		maxRac = 2;
		maxWt = 5;
		currentWt = 0;
		pnrCounter = 100;
		initSeats();
	}

	void displayLayout(){
		cout<<setw(10)<<"PNR"
			<<setw(10)<<"SeatNo"
			<<setw(10)<<"Type"
			<<setw(10)<<"Name"
			<<setw(10)<<"Age"
			<<setw(15)<<"TicketType"<<endl;

		for(int i=0;i<seats.size();i++){
			cout<<setw(10)<<seats[i].pnr
				<<setw(10)<<seats[i].seatNo
				<<setw(10)<<seats[i].seatType
				<<setw(10)<<seats[i].name
				<<setw(10)<<seats[i].age
				<<setw(15)<<seats[i].ticketType<<endl;
		}
	}

	void bookTickets(){
		pnrCounter++;
		int members;
		cout<<"Enter number of passengers: ";
		cin>>members;

		vector<int> passengersAge(members);
		vector<string> passengersName(members);

		for(int i=0;i<members;i++){
			cout<<"Enter age of passenger "<<i+1<<": ";
			cin>>passengersAge[i];
			cout<<"Enter name of passenger "<<i+1<<": ";
			cin>>passengersName[i];
		}

		for(int j=0;j<members;j++){
			bool booked=false;
			for(int i=0;i<maxC;i++){
				if(seats[i].pnr==-1){
					seats[i].age=passengersAge[j];
					seats[i].name=passengersName[j];
					seats[i].pnr=pnrCounter;
					seats[i].ticketType="confirmed";
					cout<<"Ticket booked for "<<seats[i].name<<" (Confirmed)\n";
					booked=true;
					break;
				}
			}

			if(!booked){
				int racCount=0;
				for(int i=maxC;i<seats.size();i++){
					if(seats[i].pnr!=-1) racCount++;
				}

				if(racCount<maxRac){
					for(int i=maxC;i<seats.size();i++){
						if(seats[i].pnr==-1){
							seats[i].age=passengersAge[j];
							seats[i].name=passengersName[j];
							seats[i].pnr=pnrCounter;
							seats[i].ticketType="RAC";
							cout<<"Ticket booked for "<<seats[i].name<<" (RAC)\n";
							booked=true;
							break;
						}
					}
				}
			}

			if(!booked){
				if(currentWt<maxWt){
					wtAge.push(passengersAge[j]);
					wtName.push(passengersName[j]);
					currentWt++;
					cout<<"Ticket added to waiting list for "<<passengersName[j]<<endl;
				}
				else{
					cout<<"No space available. Ticket cancelled for "<<passengersName[j]<<endl;
				}
			}
		}

		cout<<"\nUpdated Seat Layout:\n";
		displayLayout();
	}
};

int main(){
	Cabin c1;
	while(true){
		int option;
		cout<<"\n1. Display seat details\n";
		cout<<"2. Book ticket(s)\n";
		cout<<"3. Exit\n";
		cout<<"Enter your choice: ";
		cin>>option;

		if(option==1){
			c1.displayLayout();
		}
		else if(option==2){
			c1.bookTickets();
		}
		else{
			cout<<"Exiting...\n";
			break;
		}
	}
	return 0;
}
