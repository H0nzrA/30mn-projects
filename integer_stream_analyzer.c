#include <stdio.h>
#include <stdlib.h>


int	grow_array(int **arr, int size)
{
	int capacity;

	if (size == 0)
		capacity = 1;
	else
		capacity = size * 2;

	*arr = (int *)realloc(*arr, sizeof(int) * capacity);
	if (!arr)
		return (0);

	return (capacity);
}

int max(int *arr, int size)
{
	int m = arr[0];
	int i = 0;

	while (i < size)
	{
		if (m < arr[i])
			m = arr[i];
		i++;
	}
	return m;
}

int min(int *arr, int size)
{
	int m = arr[0];
	int i = 0;

	while (i < size)
	{
		if (m > arr[i])
			m = arr[i];
		i++;
	}
	return m;
}

int main(void)
{
	int *arr;
	int size;
	int capacity;
	char c;

	printf("Enter a bunch of number or (Ctrl + D) to stop:\n");
	arr = NULL;
	size = 0;
	capacity = grow_array(&arr, size);

	while (1)
	{
		if (size >= capacity)
			capacity = grow_array(&arr, size);
		int val = scanf("%d\n", &arr[size++]);

		if (val == 0)
		{
			printf("The input is not an integer, please try again.\n");
			break;
		}
		if (val == EOF)
			break ;
	}

	printf(" - Count: %d\n", size);
	printf(" - Max: %d\n", max(arr, size));
	printf(" - Min: %d\n", min(arr, size));

	free(arr);
	return (0);
}
