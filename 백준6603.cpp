//#include<iostream>
//#include <vector>
//
//int K;
//int visited[13];
//std::vector<int> vec;
//int arr[13];
//
//void rec(int sel, int start)
//{
//	//6개를 다 골랐으면 전부 출력
//	if (sel == 6)
//	{
//		for (int i = 0; i < vec.size(); i++)
//		{
//			std::cout << vec[i] << " ";
//		}
//		std::cout << "\n";
//		return;
//	}
//
//	for (int i = start; i < K; i++)
//	{
//		if (visited[i] == 0)
//		{
//			visited[i] = 1;
//			vec.push_back(arr[i]);
//			rec(sel + 1, i);
//			vec.pop_back();
//			visited[i] = 0;
//		}
//	}
//}
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	while (true)
//	{
//		std::cin >> K;
//		if (K == 0)break;
//		for (int i = 0; i < K; i++)
//		{
//			std::cin >> arr[i];
//		}
//
//		rec(0,0);
//		std::cout << "\n";
//		//지금 저장했던 배열과 방문처리를 위한 배열을
//		//0으로 다시 초기화
//		for (int i = 0; i < K; i++)
//		{
//			arr[i] = 0;
//			visited[i] = 0;
//		}
//	}
//}