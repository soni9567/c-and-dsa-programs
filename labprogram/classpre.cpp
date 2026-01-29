#include<iostream>
#include<ctime>
#include<cstdlib>
#include<windows.h>
using namespace std;
class players{
	
	string name;
	int runs;
	public:
		string create(string n){
			name=n;
			runs=0;
			return name;
		}
		int bat(){
			string pname=create(name);
			int i,t=0;
			cout<<"Player Name :"<<pname<<endl;
			for(i=0;i<=3;i++){
				runs=rand()%7;
				t=t+runs;
				cout<<runs;
				if(runs==4){
					cout<<" Great...";
				}
				else if(runs==6)
				{
					cout<<" Excellent...";
				}
				cout<<endl;
			}
			
			return t;
		}
		int getruns()
		{
			int trun=bat();
			return trun;
		}
		
		
};
class Team{
	
	public:
		string teamName;
		players pl[3];
		int totalruns;
		void display(string n){
			teamName=n;
			cout<<"TEAM "<<teamName<<endl;
			pl[0].create("shiv");
			pl[1].create("raj");
			pl[2].create("veer");
			
			
		}
		void totalrun(){
			int t=0;
			int i;
			for(i=0;i<=2;i++)
			{
				t=t+pl[i].getruns();
			}
			cout<<"total run of the team : "<<t;
		}
};
int main(){
	srand(time(0));
	Team t[2];
	t[0].display("A");
	t[0].totalrun();
	t[1].display("A");
	t[1].totalrun();
}