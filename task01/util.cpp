#include "util.h"

void print(string s) {
	cout << s;
}

void user_init(int array[DEFAULT_SIZE], int length) {
	cout << "input your array elements: ";
	for (int index = 0; index < length; index++)
	{
		cin >> array[index];
	}
}

string convert(int array[DEFAULT_SIZE], int length) {
	string s = "";

	for (int i = 0; i < length; i++)
	{
		s += to_string(array[i]) + " ";
	}

	return s;
}