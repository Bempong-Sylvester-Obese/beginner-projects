#include <iostream>

using namespace std;

int main() {
    int num1;
    int num2;
    int num3;
    int num4;
    int num5;
    int average;
    
    cout<<"enter first number:"<<endl;
    cin>>num1;
    cout<<"enter second number:"<<endl;
    cin>>num2;
    cout<<"enter third number:"<<endl;
    cin>>num3;
    cout<<"enter fourth number:"<<endl;
    cin>>num4;
    cout<<"enter fifth number:"<<endl;
    cin>>num5;
    
    average=(num1 + num2 + num3 + num4 + num5)/5;
    
    cout<<"Therefore the average of the numbers is:"<<average<<endl;
    
    



    return 0;
}