//#include<iostream>
//#include<algorithm>
//
//
//int N;
//int arr[1000000];
//int tmp[1000000];
//
//void merge(int start, int mid, int end)
//{
//	int index = start;
//	int l = start;
//	int r = mid + 1;
//	while (l <= mid && r <= end)
//	{
//		if (arr[l] < arr[r])
//		{
//			tmp[index] = arr[l++];
//		}
//		if(arr[l] > arr[r])
//		{
//			tmp[index] = arr[r++];
//		}
//		index++;
//	}
//
//	if (l <= mid)
//	{
//		for (int i = l; i <= mid; i++)
//		{
//			tmp[index] = arr[i];
//			index++;
//		}
//	}
//	if (r <= end) {
//		for (int i = r; i <= end; i++)
//		{
//			tmp[index] = arr[i];
//			index++;
//		}
//	}
//
//	//다시 원래 배열에 넣음
//	for (int i = start; i <= end; i++)
//	{
//		arr[i] = tmp[i];
//	}
//
//	return;
//}
//
//void mergeSort(int start,int end)
//{
//	if (start < end)
//	{
//		int mid = (start + end) / 2;
//		mergeSort(start,mid);
//		mergeSort(mid + 1, end);
//		merge(start,mid,end);
//	}
//	return;
//}
//
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N;
//
//	for (int i = 0; i < N; i++)
//	{
//		std::cin >> arr[i];
//	}
//
//	mergeSort(0,N-1);
//
//	for (int i = 0; i < N; i++)
//	{
//		std::cout << arr[i] << "\n";
//	}
//}