//#include<iostream>
//
//
//int N, M;
//int map[101][101];
//int R;
//
//void commandOne()
//{
//	int arr[101][101];
//
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j < M; j++)
//		{
//			arr[i][j] = map[N-i-1][j];
//		}
//	}
//
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j < M; j++)
//		{
//			map[i][j] = arr[i][j];
//		}
//	}
//}
//
//void commandTwo()
//{
//	int arr[101][101];
//
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j < M; j++)
//		{
//			arr[i][j] = map[i][M-j-1];
//		}
//	}
//
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j < M; j++)
//		{
//			map[i][j] = arr[i][j];
//		}
//	}
//}
//
//void commandThree()
//{
//	int arr[101][101];
//
//	for (int i = 0; i < M; i++)
//	{
//		for (int j = 0; j < N; j++)
//		{
//			arr[i][j] = map[N-1-j][i];
//		}
//	}
//
//	for (int i = 0; i < M; i++)
//	{
//		for (int j = 0; j < N; j++)
//		{
//			map[i][j] = arr[i][j];
//		}
//	}
//
//	int tmp = M;
//	M = N;
//	N = tmp;
//}
//
//void commandFour()
//{
//	int arr[101][101];
//
//	for (int i = 0; i < M; i++)
//	{
//		for (int j = 0; j < N; j++)
//		{
//			arr[i][j] = map[j][M-1-i];
//		}
//	}
//
//	for (int i = 0; i < M; i++)
//	{
//		for (int j = 0; j < N; j++)
//		{
//			map[i][j] = arr[i][j];
//		}
//	}
//
//	int tmp = M;
//	M = N;
//	N = tmp;
//}
//
//void commandFive()
//{
//	int arr[101][101];
//
//	int groupX = 0;
//	int groupY = 0;
//	int divN = N / 2;
//	int divM = M / 2;
//	for (int i = 0; i < 2; i++)
//	{  
//		for (int j = 0; j < 2; j++)
//		{
//			for (int k = i*divN; k < i * divN+divN; k++)
//			{
//				for (int m = j*divM; m < j*divM+divM; m++)
//				{
//					arr[k][m] = map[(divN*(1-i))+k][m];
//					std::cout << map[(divN * (1 - i)) + k][m + ((j-1)*divM)] << " ";
//				}
//			}
//		}
//	}
//
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j < M; j++)
//		{
//			arr[i][j] = map[i][j];
//		}
//	}
//
//}
//
//void commandSix()
//{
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
//		int command;
//		std::cin >> command;
//		switch(command)
//		{
//		case 1:
//			commandOne();
//			break;
//		case 2:
//			commandTwo();
//			break;
//		case 3:
//			commandThree();
//			break;
//		case 4:
//			commandFour();
//			break;
//		case 5:
//			commandFive();
//			break;
//		case 6:
//			commandSix();
//			break;
//		}
//	}
//
//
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