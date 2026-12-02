#include <iostream>
#include <climits>

int main() {
	int arr[] = {/ 12, 35, 1, 10, 34, 35, 1 };
	// int arr[] = { 35, 35, 35, 35, 35};
	int size = sizeof(arr) / sizeof(arr[0]);
	int largest = 0;
	int second = 0;

	for (int i = 0; i < size; i++) {
		if (arr[i] > largest) {
			second = largest;
			largest = arr[i];
		} else if (arr[i] > second && arr[i] != largest) {
			second = arr[i];
		}
	}

	std::cout << "Largest: " << largest << "\n";
	// when all the elements have the same value,
	// there's no second largest, so it prints 0 here
	// to fix that, a simple if condition (second == 0) works fine
	std::cout << "Second Largest: " << second << "\n";
}
