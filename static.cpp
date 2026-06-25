//static 
#include<iostream>
using namespace std;
class student{
	public:
	string name;
	static string school;
	void display(){
		cout<<"name:"<<" "<<name<<" "<<"school:"<<""<<school<<endl;
	}
	
	
};
string student::school="Manaslu School";
int main(){
	student s1,s2;
	s1.name="Hema";
	s2.name="Roji";
	s1.display();
	s2.display();
	
}