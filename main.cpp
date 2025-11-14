#include<iostream>

void Print(int* arr, int size, bool);
void merge_sort(int* arr, int size);
void merge(int* arr, int mid, int size);

int main()
{
	setlocale(LC_ALL, "ru");
	int arr[10] = {43,3,38,29,18  };// 3, 43, 38, 29, 18, 72, 57, 61, 2, 33
	int arr2[15] = { 88, 91, 87, 59, 53, 49, 29, 16, 4, 27, 28, 89, 2, 25, 74 };
	int arr3[18] = { 24, 66, 20, 79, 30, 16, 19, 62, 94, 59, 0, 7, 59, 90, 84, 60, 95, 62 };
	Print(arr, 5,true);
	merge_sort(arr, 5);
	Print(arr, 5,false);
	Print(arr2, 15, true);
	merge_sort(arr2, 15);
	Print(arr2, 15, false);
	Print(arr3, 18, true);
	merge_sort(arr3, 18);
	Print(arr3, 18,false);
	return EXIT_SUCCESS;
}

void Print(int* arr, int size,bool print)
{
	if (print)
		std::cout << "Массив до сортировки ";
	else
		std::cout << "Массив после сортировки ";
	for (int i = 0; i < size; ++i)
	{
		std::cout << arr[i] << ", ";
	}
	std::cout << std::endl;
}


void merge_sort(int* arr, int size) {
    if (size == 1) {
        return;
    }
    int mid = size / 2;
    merge_sort(arr, mid);
    merge_sort(arr + mid, size - mid);

    merge(arr, mid, size);
}

void merge(int* arr, int mid, int size)
{
	int left = mid;
	int right = size - mid;
	int index = 0;

	int* left_arr = new int[left];
	int* right_arr = new int[right];

	for (int i = 0; i < left; ++i)
		left_arr[i] = arr[i];
	for (int i = 0; i < right; ++i)
		right_arr[i] = arr[mid+i];
	int a;
	
	int ai = 0, bi = 0, ci = 0;
	while (ai < left || bi < right)
	{
		if (ai == left)
		{
			arr[ci] = right_arr[bi];
			bi++;
		}
		else if (bi == right)
		{
			arr[ci] = left_arr[ai];
			ai++;
		}
		else
		{
			if (left_arr[ai] > right_arr[bi])
			{

				arr[ci] = right_arr[bi];
				bi++;
			}

			else
			{
				arr[ci] = left_arr[ai];
				ai++;
			}
		}
		ci++;
	}
	delete[] left_arr;
	delete[] right_arr;
}
