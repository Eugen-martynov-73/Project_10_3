#include <iostream>


void create_variables(int& xVector, int& yVector);
int** create_two_dim_array(int* xVector, int* yVector);
void fill_two_dim_array(int** array, int* xVector, int* yVector);
void print_two_dim_array(int** array, int* xVector, int* yVector);
void delete_two_dim_array(int** array, int* xVector, int* yVector);

int main(int argc, char** argv) {

	int xVector{};
	int yVector{};

	create_variables(xVector, yVector);
	int** createTwoDimArray{ create_two_dim_array(&xVector, &yVector) };
	fill_two_dim_array(createTwoDimArray, &xVector, &yVector);
	print_two_dim_array(createTwoDimArray, &xVector, &yVector);
	delete_two_dim_array(createTwoDimArray, &xVector, &yVector);
}

void create_variables(int& xVector, int& yVector) {

	std::cout << "Enter the number of lines:\t";
	std::cin >> xVector;
	std::cout << "\n";
	std::cout << "Enter the number of columns:\t";
	std::cin >> yVector;
	std::cout << "\n";
}


int** create_two_dim_array(int* xVector, int* yVector) {

	int** array = new int* [*xVector] {};
	for (int i = 0; i < *xVector; ++i) {
		array[i] = new int [*yVector] {};
	};
	return array;
};

void fill_two_dim_array(int** array, int* xVector, int* yVector) {
	for (int i = 0; i < *xVector; ++i) {
		for (int j = 0; j < *yVector; ++j) {
			array[i][j] = (i+1) * (j+1);
		};
	};
};

void print_two_dim_array(int** array, int* xVector, int* yVector) {
	std::cout << "Multiplication table \n";
	for (int i = 0; i < *xVector; ++i) {
		for (int j = 0; j < *yVector; ++j) {
			std::cout << array[i][j] << '\t';
		};
		std::cout << std::endl;
	};
};

void delete_two_dim_array(int** array, int* xVector, int* yVector) {

	for (int i = 0; i < *xVector; ++i) {
		delete[] array[i];};
	delete[] array;
};
