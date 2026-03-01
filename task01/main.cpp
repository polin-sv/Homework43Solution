#include "util.h"

int main() {
	int array[DEFAULT_SIZE];
	int length;

	do {
		system("cls");
		cout << "input size of array: ";
		cin >> length;
	} while (length <= 0);

	user_init(array, length);


	string msg = check_array(array,length) ? "yes" : "no";

	print("are all elements different? ");
	print(msg);

	return 0;
}