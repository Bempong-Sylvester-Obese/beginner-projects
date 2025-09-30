#include <iostream>
using namespace std;
 class student{
	public:
	string name;
	int age;
 
 //default constructor 

Student(){
	name="Unknown";
	age=0;
}
//Parameterized Constructor

Student(string n, int a) {
	name=n;
	age=a;
}
//Copy Constructor

student(student&s){ 
	name=s.name;
	age=s.age;
}
void display(){
	cout<<"Name:"<<name<<"Age:"<<age<<endl;
}

};

int main(){

//DefaultConsrtuctor called
students(s1);
s1.display();//Output:Name:Unknow:Age:0

//Parameterized consturctor called

return 0;
}

