#include <iostream>

#include <string>

int main()
{
	int array[10];
	int count = 1;

	for (int i = 0; i < 10; i++)
	{
		std::cin >> array[i];
	}

	for (int i = 1; i < 10; i++)
	{
		for (int j = 0; j < 10; j++)
		{
			if (array[i] % 42 == array[j] % 42)
			{
				count++;
				continue;
			}			
		}
	}

	std::cout << count << std::endl;
	return 0;
}