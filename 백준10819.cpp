//#include<iostream>
//#include <vector>
//#include<algorithm>
//
//int N;
//int arr[8];
//int visited[8];
//std::vector<int> vec;
//int res = INT16_MIN;
//
//void rec(int sel)
//{
//	//다 만들면 조건과 같이 계산을해 가장 큰값을 찾아 갱신
//	if (sel == N)
//	{
//		int sum = 0;
//		for (int i = 0; i < vec.size() - 1; i++)
//		{
//			sum += std::abs(vec[i] - vec[i + 1]);
//		}
//		for (int i = 0; i < vec.size(); i++)
//		{
//			std::cout << vec[i] << " ";
//		}
//		std::cout << "\n";
//		res = std::max(res,sum);
//		return;
//	}
//	//순열 만들기
//	for (int i = 0; i < N; i++)
//	{
//		if (visited[i] == 0)
//		{
//			visited[i] = 1;
//			vec.push_back(arr[i]);
//			rec(sel + 1);
//			visited[i] = 0;
//			vec.pop_back();
//		}
//	}
//}
//
//int main()
//{
//	std::cin >> N;
//
//	for (int i = 0; i < N; i++)
//	{
//		std::cin >> arr[i];
//	}
//
//	//정렬하여 원소를 오름차순순으로 뽑게 만들면 순열이 될 수 있다.
//	std::sort(arr, arr + N);
//	rec(0);
//
//	std::cout << res;
//}