#include <iostream>
#include <iomanip>
#include <vector>

void print_vector(std::vector<int> &vector) {
	for (int i : vector) {
		std::cout << i << std::setw(4);
	}
	std::cout << std::endl;
}

int get_max_number(std::vector<int> &vector) {
	size_t vector_size = vector.size();
	int *max_number = &vector[0];

	for (int i = 1; i < vector_size; i++) {
		if (vector[i] > *max_number) {
			max_number = &vector[i];
		}
	}
	return *max_number;
}

int get_min_number(std::vector<int>& vector) {
	size_t vector_size = vector.size();
	int *min_number = &vector[0];

	for (int i = 1; i < vector_size; i++) {
		if (vector[i] < *min_number) {
			min_number = &vector[i];
		}
	}
	return *min_number;
}

double get_average(int& a, int& b) {
	return (a + b) / 2.0;
}

int main() {
	std::vector<int> numbers = { 5, 2, 3, 4, 7, 1, 2, 3, -1, 5, 6, 7 };

	print_vector(numbers);
	int max_number = get_max_number(numbers);
	int min_number = get_min_number(numbers);

	std::cout << "Max: " << max_number << std::endl;
	std::cout << "Min: " << min_number << std::endl;
	std::cout << "Avg: " << get_average(max_number, min_number) << std::endl;

	return 0;
}