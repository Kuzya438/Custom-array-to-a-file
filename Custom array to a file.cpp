#include <iostream>
#include <cstdlib>
#include <string>
#include <fstream>

void initializationArray(int* array, int size);

int main() {
	setlocale(LC_ALL, "RU");

	int size{};
	std::cout << "¬ведите размер массива: ";
	std::cin >> size;
	int* array{ new int[size] };

	initializationArray(array, size);

	std::ofstream data{ "out.txt" };

	if (data.is_open()) {
		data << size << std::endl;

		for (int i{size}; i > 0; --i) {
			data << array[i - 1] << " ";
		}
	}
	data.close();

	delete[] array;

	return EXIT_SUCCESS;
}

void initializationArray(int* array, int size) {
	for (int elements{}; elements < size; ++elements) {
		std::cout << "arr[" << elements << "] = ";
		std::cin >> array[elements];
	}
}