#include <bits/stdc++.h>
using namespace std;
#define dbg(x) cout<<#x<<" : "<<x<<'\n';
#define dbgv(v) cout<<#v<<" : "; for(auto it:v) cout<<it<<' ';cout<<'\n';
#define int long long
#define endl '\n'
class Software{
	private:
		int softwareId;
		static int nextSoftwareId;
		string softwareName;
		int createDate;
		int experiyDate;
		int vendorId;
		float softWarePrice;
	public:
		Software(string name, int cDate, int eDate, int vId, float price) : softwareName(name), createDate(cDate), experiyDate(eDate),vendorId(vId),  softWarePrice(price){
			this->softwareId = ++nextSoftwareId;
		}
		int getSoftwareId(){
			return this->softwareId;
		}
		int getCreateDate(){
			return this->createDate;
		}
		int getVendorId(){
			return this->vendorId;
		}
		int getExperiyDate(){
			return this->experiyDate;
		}
		int getPrice(){
			return this->softWarePrice;
		}
};
int Software :: nextSoftwareId = 1;

class Vendor{
	private:
		int vendorId;
		static int nextVendorId;
		string vendorName;
		vector<Software> softwares;
	public:
		Vendor(string name) : vendorName(name)  {
			this->vendorId = nextVendorId++;
			this->softwares = {};
		}
		int getVendorId(){
			return this->vendorId;
		}
		void addSoftware(Software it){
			this->softwares.push_back(it);
		}
	
};

int Vendor :: nextVendorId = 1;


class Device{
	private:
		int deviceId;
		static int nextDeviceId;
		string deviceName;
		vector<Software> sw;
	public:
//		vector<Software> sw;
		Device(string name) :  deviceName(name) {
			this->deviceId = nextDeviceId++;
			this->sw = {};
			
		}
		int getDeviceId(){
			return this->deviceId;
		}
		void addSoftwares(Software st){
			sw.push_back(st);
		}
//		int getDeviceId(){
//			return this->deviceId;
//		}
		vector<Software> getSoftware(){
			return this->sw;
		}
	
};
int Device :: nextDeviceId = 1;


class Employee{
	private:
		int employeeId;
		string employeeName;
		static int nextEmployeeId;
		vector<Device> device;
	public:
		Employee(string name) : employeeName(name){
			this->employeeId = nextEmployeeId++;
			this->device = {};
		}
		void addDevice(Device d){
			device.push_back(d);
		}
		int getId(){
			return this->employeeId;
		}
		vector<Device> getDevice(){
			return this->device;
		}
		
};
int Employee :: nextEmployeeId = 1;

signed main()
{
//	Vendor v1("Microsoft");
	Software s1("Ms Excel", 1, 18,1 , 15000);
	Software s2("Ms Excel", 1, 18,1 , 15000);
	Software s3("Ms Excel", 1, 18,1 , 15000);
	Software s4("Ms Excel", 1, 18,1 , 15000);
	Software s5("Ms Excel", 1, 18,1 , 15000);
	Software s6("Ms Excel", 1, 18,1 , 15000);
	Vendor v1("Microsoft");
	v1.addSoftware(s1);
	v1.addSoftware(s2);
	v1.addSoftware(s3);
	v1.addSoftware(s4);
	v1.addSoftware(s5);
	v1.addSoftware(s6);
//	Employee 
	
	Device d1("d1");
	Device d2("d2");
//	cout << d1.getDeviceId();
//cout << s1.getCreateDate();
	d1.addSoftwares(s1);
	d1.addSoftwares(s2);
	d1.addSoftwares(s3);
	d2.addSoftwares(s1);
	d2.addSoftwares(s4);
	d2.addSoftwares(s6);
	d2.addSoftwares(s5);
	
	Employee e1("lily");
	Employee e2("hunter");
	Employee e3("jack");
	 e1.addDevice(d1);
	 e1.addDevice(d2);
	 e2.addDevice(d1);
	int choice =0;
	int count ;
	cin >> choice;
	if(choice == 1){
		cout << "no of software installed on employee" << endl;
		vector<Device> d = e1.getDevice();
		for(int i = 0; i < d.size(); i++){
			vector<Software> ss =  d[i].getSoftware();
			count += ss.size();
			
		}
		cout << count;
	}
	else if(choice == 2){
		cout <<"no of software installed on device" << endl;
		vector<Device> d = e1.getDevice();
		for(int i = 0; i < d.size(); i++){
			vector<Software> ss =  d[i].getSoftware();
			count += ss.size();
			
		}
		vector<Device> d1 = e2.getDevice();
		for(int i = 0; i < d1.size(); i++){
			vector<Software> ss =  d1[i].getSoftware();
			count += ss.size();
			
		}
		cout << count;	
	}
	else if(choice == 3){
		float res = 0;
		cout <<"amount spent on vendor" << endl;
		vector<Device> d = e1.getDevice();
		for(int i = 0; i < d.size(); i++){
			vector<Software> ss =  d[i].getSoftware();
			for(int j = 0; j < ss.size(); j++){
				res += ss[i].getPrice();
			}
		}
		vector<Device> d1 = e2.getDevice();
		for(int i = 0; i < d1.size(); i++){
			vector<Software> ss =  d1[i].getSoftware();
			for(int j = 0; j < ss.size(); j++){
				res += ss[i].getPrice();
			}
//			res += ss.getPrice();
			
		}
		cout << res;
	}
	else if(choice == 4){
		float res1 = 0, res2 = 0;
		cout <<"amount spent on employee" << endl;
		vector<Device> d = e1.getDevice();
		for(int i = 0; i < d.size(); i++){
			vector<Software> ss =  d[i].getSoftware();
			for(int j = 0; j < ss.size(); j++){
				res1 += ss[i].getPrice();
			}
		}
		vector<Device> d1 = e2.getDevice();
		for(int i = 0; i < d1.size(); i++){
			vector<Software> ss =  d1[i].getSoftware();
			for(int j = 0; j < ss.size(); j++){
				res2 += ss[i].getPrice();
			}
//			res += ss.getPrice();
			
		}
		cout << res1 <<" " << res2;
	}
	else if(choice == 5){
		int res = 0;
		cout <<"no of installations on particular software" << endl;
		vector<Device> d = e1.getDevice();
		for(int i = 0; i < d.size(); i++){
			vector<Software> ss =  d[i].getSoftware();
			for(int j = 0; j < ss.size(); j++){
				if(ss[i].getSoftwareId() == 2) res++;
			}
		}
		vector<Device> d1 = e2.getDevice();
		for(int i = 0; i < d1.size(); i++){
			vector<Software> ss =  d1[i].getSoftware();
			for(int j = 0; j < ss.size(); j++){
				if(ss[i].getSoftwareId() == 2) res++;
			}
			
		}
		cout << res;
	}
	else if(choice == 6){
		cout << "no of installation of software from vendor" << endl;
		vector<Device> d = e1.getDevice();
		for(int i = 0; i < d.size(); i++){
			vector<Software> ss =  d[i].getSoftware();
			count += ss.size();
			
		}
		vector<Device> d1 = e2.getDevice();
		for(int i = 0; i < d1.size(); i++){
			vector<Software> ss =  d1[i].getSoftware();
			count += ss.size();
			
		}
		cout << count;
	}
	else if(choice == 7){
		int res = 0;
		cout <<"no of software above expery date" << endl;
		vector<Device> d = e1.getDevice();
		for(int i = 0; i < d.size(); i++){
			vector<Software> ss =  d[i].getSoftware();
			for(int j = 0; j < ss.size(); j++){
				if(ss[i].getExperiyDate() >= 12) res++;
			}
		}
		vector<Device> d1 = e2.getDevice();
		for(int i = 0; i < d1.size(); i++){
			vector<Software> ss =  d1[i].getSoftware();
			for(int j = 0; j < ss.size(); j++){
				if(ss[i].getExperiyDate() >= 12) res++;
			}
			
		}
		cout << res;
	}
	else{
		cout <<"amount spent on software" << endl;
		vector<Device> d = e1.getDevice();
		float res = 0;
		for(int i = 0; i < d.size(); i++){
			vector<Software> ss =  d[i].getSoftware();
			for(int j = 0; j < ss.size(); j++){
				res += ss[i].getPrice();
			}
		}
		vector<Device> d1 = e2.getDevice();
		for(int i = 0; i < d1.size(); i++){
			vector<Software> ss =  d1[i].getSoftware();
			for(int j = 0; j < ss.size(); j++){
				res+= ss[i].getPrice();
			}
		}
		cout << res;
	}
//	else{
//		
//	}
//	

	
}