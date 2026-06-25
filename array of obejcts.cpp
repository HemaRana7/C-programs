//array of objects
#include<iostream>
using namespace std;
class student{
	public:
	string name;
	int age;
	void display(){
		cout<<"Name"<<name<<"age"<<age<<endl;
	}
	
};
int main(){
	student s[3];
	for(int i=0;i<3;i++){
		cout<<"Enter your name and age:"<<endl;
		cin>>s[i].name>>s[i].age;
	}
	for(int i=0;i<3;i++){
		s[i].display();
	}
}