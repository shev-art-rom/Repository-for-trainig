#include <iostream>
#include <vector>

int MassiveSum(std::vector <int> massive) {
	int sum = 0;
	for (int i = 0; i < massive.size(); i++) {
		sum += massive[i];
	}

	return sum;
}

int main() 
{
	std::cout << "Hello Programmers!";
	int massive_length;
	std::vector <int> massive;
	std::cout << "Input massive length: ";
	std::cin >> massive_length;

	int input_number;
	for (int i = massive_length; i > 0; i--) {
		std::cout << "Number #" << massive_length - i + 1 << ": ";
		std::cin >> input_number;

		massive.emplace_back(input_number);
	}

	std::cout << "Sum of elements of massive: " << MassiveSum(massive);
}
