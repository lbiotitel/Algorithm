#include<iostream>

int N;
int arr[1000000];
int tmp[1000000];

void mergeSort(int* arr, int size)
{
	if (size < 2)return;

	int mid = size / 2;
	mergeSort(arr, mid);
	mergeSort(arr + mid, size - mid);

	int left = 0;
	int right = mid;
	int index = 0;

	while (left < mid && right < size)
	{
		if (arr[left] < arr[right])
		{
			tmp[index++] = arr[left++];
		}
		else
		{
			tmp[index++] = arr[right++];
		}
	}


	while (left < mid)
	{
		tmp[index++] = arr[left++];
	}

	while (right < size)
	{
		tmp[index++] = arr[right++];
	}


	for (int i = 0; i < size; i++)
	{
		arr[i] = tmp[i];
	}
}

void input() {
	std::ios::sync_with_stdio(false);
	std::cin.tie(nullptr);

	std::cin >> N;

	for (int i = 0; i < N; i++)
	{
		std::cin >> arr[i];
	}
}

void solve() {
	
	mergeSort(arr, N);
}

int main() {

	input();
	solve();

	for (int i = 0; i < N; i++)
	{
		std::cout << arr[i] << "\n";
	}
}