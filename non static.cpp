//non static class
#include<iostream>
using namespace std;

class student{
	public:
	string name;
	void display(){
		cout<<"Name:"<<" "<<name<<endl;
	}
	
};
int main(){
	student s1,s2;
	s1.name="Hema";
	s2.name="Shanti";
	s1.display();
	s2.display();
	return 0;
}
