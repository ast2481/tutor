// tutor.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;


int main()
{
	srand(time(0));

	int num1 = rand() % 100 + 1;
	int num2 = rand() % 100 + 1; 

	cout << "Press Enter When ready to reveal answer.";
	cin.get();

	int answer = num1 + num2;

	cout << "The correct answer is:" << endl;
	
	return 0;







}

