#include <iostream>
using namespace std;

//Function to add two numbers

int add (int a,int b,int c) {
	return a + b + c;
}
 int main(){
 	int result=add(5,3,6);//calling the function
 	cout<<"Sum:"<<result<<endl;
    int result2 =add(10,5,7);//calling the function
    cout<<"Sum"<<result2<<endl;
	return 0;
}
