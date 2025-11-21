// C++Fuckery.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

int main()
{
	std::cout << "Type your equation:";
	
	bool equationCheck = false;
	std::string equation;
	while (equationCheck == false)
	{
		std::cin >> equation;

		for (char c : equation)
		{
			if (c != '1', '2', '3', '4', '5', '6', '7', '8', '9', '0')
			{
				if (c != '+', '-', '/', '*')	//Unkown Char
				{
					std::cout << "Unkown character, start over.";
				}

				switch (c) {
					case '+':

				}
			}
		}
	}

}

int Plus(int a, int b) {
	return a + b;
}
int Min(int a, int b) {
	return a - b;
}
int Mul(int a, int b) {
	return a * b;
}
int Div(int a, int b) {
	return a / b;
}
