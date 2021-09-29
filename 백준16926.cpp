//#include<iostream>
//
//
//int N, M , R;
//int map[301][301];
//int arr[301][301];
//
//void rotate(){
//
//	//배열 초기화
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j < M; j++)
//		{
//			arr[i][j] = 0;
//		}
//	}
//
//
//}
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N >> M >> R;
//
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j < M; j++)
//		{
//			std::cin >> map[i][j];
//		}
//	}
//
//	for (int i = 0; i < R; i++)
//	{
//		rotate();
//	}
//
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j < M; j++)
//		{
//			std::cout << map[i][j] << " ";
//		}
//		std::cout << "\n";
//	}
//}