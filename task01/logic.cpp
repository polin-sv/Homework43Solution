#include "logic.h"

bool check_array(int array[DEFAULT_SIZE], int length) {
	
	for (int i = 0; i < length; i++)
	{
		for (int j = i + 1; j < length; j++)
		{
			if (array[i] == array[j]) {
				return false;

			}


		}

	}
	return true;
}