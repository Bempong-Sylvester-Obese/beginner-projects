#include <iostream>

using namespace std;

int main()
{
    int number(5);
    int largest;

    cout << "enter five numbers:" <<endl;
    for (int i = 0; i<5; i++)  {
        cin >> numbers(i);
    }
    largest = numbers(0);

    for (int i = 1; i < 5; i++){
        if (numbers (i) > largest){
            largest = numbers(i);
        }
    }
    cout << "the largest number is:"<<largest <<endl;

	return 0;
}
