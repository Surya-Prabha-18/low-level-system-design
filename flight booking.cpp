#include<bits/stdc++.h>
using namespace std;

class Seat{
	int id;
	string name;
	string type;
public:
	Seat(int i,string n,string t):id(i),name(n),type(t){}
	int getId(){return id;}
	string getName(){return name;}
	string getType(){return type;}
	void setName(string n){name=n;}
};

class Plane{
	string name;
	string dest;
	vector<Seat> first;
	vector<Seat> second;
	vector<Seat> business;

	void init(){
		for(int i=0;i<12;i++){
			if(i<4)
				first.push_back(Seat(i+1,"--","first"));
			else if(i<8)
				second.push_back(Seat(i+1,"--","second"));
			else
				business.push_back(Seat(i+1,"--","business"));
		}
	}

	bool assign(vector<Seat>&v,string n){
		for(int i=0;i<v.size();i++){
			if(v[i].getName()=="--"){
				v[i].setName(n);
				return true;
			}
		}
		return false;
	}

public:
	Plane(string n="air india",string d="mumbai"):name(n),dest(d){
		init();
	}

	void view(){
		cout<<setw(10)<<"sno"<<setw(15)<<"name"<<setw(15)<<"type"<<endl;
		
		for(int i=0;i<(int)first.size();i++){
			cout<<setw(10)<<first[i].getId()
				<<setw(15)<<first[i].getName()
				<<setw(15)<<first[i].getType()<<endl;
		}
		
		for(int i=0;i<(int)second.size();i++){
			cout<<setw(10)<<second[i].getId()
				<<setw(15)<<second[i].getName()
				<<setw(15)<<second[i].getType()<<endl;
		}
		
		for(int i=0;i<(int)business.size();i++){
			cout<<setw(10)<<business[i].getId()
				<<setw(15)<<business[i].getName()
				<<setw(15)<<business[i].getType()<<endl;
		}
	}

	void booking(){
        view();
		int m;
		cout<<"Enter number of tickets to be booked: ";
		cin>>m;

		for(int i=0;i<m;i++){
			string n,t;
			cout<<"\nEnter passenger name: ";
			cin>>n;
			cout<<"Enter seat type (f - first, s - second, b - business): ";
			cin>>t;

			bool f=false;
			if(t=="f")
				f=assign(first,n);
			else if(t=="s")
				f=assign(second,n);
			else if(t=="b")
				f=assign(business,n);

			if(!f)
				cout<<"No seat available in that class"<<endl;
		}

		cout<<"\nUpdated Seat Chart:\n";
		view();
	}
};

int main(){
	Plane p;
	p.booking();
	return 0;
}
