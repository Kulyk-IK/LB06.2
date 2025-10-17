#include <iostream>
#include <iomanip>
#include <vector>

void print_vector(int i, std::vector<int>& vector) {
	if (i == vector.size()) {
		return;
	}
	std::cout << i << std::setw(4);
	print_vector(i + 1, vector);
}

int get_max_number(int i, int* max_number, std::vector<int>& vector, size_t &vector_size) {
	if (i == vector_size) {
		return *max_number;
	}
	if (vector[i] > *max_number) {
		max_number = &vector[i];
	}
	
	get_max_number(i + 1, max_number, vector, vector_size);
}

int get_min_number(int i, int* min_number, std::vector<int>& vector, size_t &vector_size) {
	if (i == vector_size) {
		return *min_number;
	}
	if (vector[i] < *min_number) {
		min_number = &vector[i];
	}

	get_min_number(i + 1, min_number, vector, vector_size);
}

double get_average(int& a, int& b) {
	return (a + b) / 2.0;
}

int main() {
	std::vector<int> numbers = { 5, 2, 3, 4, 7, 1, 2, 3, -1, 5, 6, 7 };
	size_t vector_size = numbers.size();

	print_vector(0, numbers);

	int max_number = get_max_number(0, &numbers[0], numbers, vector_size);
	int min_number = get_min_number(0, &numbers[0], numbers, vector_size);

	std::cout << "Max: " << max_number << std::endl;
	std::cout << "Min: " << min_number << std::endl;
	std::cout << "Avg: " << get_average(max_number, min_number) << std::endl;

	return 0;
}