//#include<iostream>
//#include <vector>
//
//
//
//int M, N;
//std::vector<int> vec;
////원소를 쓰고난뒤 방문처리를 위한 배열
//int arr[9] = {0,};
//
//void rec()
//{
//	//M수중N개를 다 골랐을 때 고른 원소들 출력
//	if (vec.size() == N)
//	{
//		for (int i = 0; i < N; i++)
//		{
//			std::cout << vec[i] << " ";
//		}
//		std::cout << "\n";
//	}
//
//	//M개중 하나씩 골라 VECTOR에 넣어준다.
//	for (int i = 1; i <= M; i++)
//	{
//		//쓰지않았던 원소일때만 쓸 수 있다.
//		if (arr[i] == 0)
//		{
//			arr[i] = 1;
//			vec.push_back(i);
//			rec();
//			//재귀가 끝나고 방문처리 해제
//			arr[i] = 0;
//			vec.pop_back();
//		}
//	}
//}
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> M >> N;
//
//	rec();
//}