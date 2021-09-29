//#include<iostream>
//
//
//int N;
//int map[21][21];
//int index = 0;
//
//struct Node {
//	int score;
//	int y;
//	int x;
//	bool collsion = false;
//};
//
//Node arr[400];
//
//void move(int dir)
//{
//	bool move = false;
//	switch (dir)
//	{
//		//위쪽
//	case 0:
//		
//		while (true)
//		{
//			for (int y = 0; y < N - 1; y++)
//			{
//				move = false;
//				for (int x = 0; x < N; x++)
//				{
//					if (map[y][x] != 0 && map[y][x] == map[y + 1][x])
//					{
//						move = true;
//						map[y][x] += map[y+1][x];
//						map[y + 1][x] = 0;
//					}
//					else
//					{
//						if (map[y][x] == 0 && map[y+1][x] != 0)
//						{
//							move = true;
//							map[y][x] = map[y + 1][x];
//							map[y + 1][x] = 0;
//						}
//					} 
//				}
//			}
//			if (move == false)break;
//		}
//		break;
//	case 1://오른쪽
//		while (true)
//		{
//			move = false;
//			for (int y = N - 1; y > 0; y--)
//			{
//				for (int x = 0; x < N; x++)
//				{
//					if (map[x][y] != 0 && map[x][y] == map[x][y - 1])
//					{
//						move = true;
//						map[x][y] += map[x][y - 1];
//						map[x][y - 1] = 0;
//					}
//					else
//					{
//						if (map[x][y] == 0 && map[x][y - 1] != 0)
//						{
//							move = true;
//							map[x][y] = map[x][y - 1];
//							map[x][y - 1] = 0;
//						}
//					}
//				}
//
//			}
//			if (move == false)break;
//		}
//		break;
//	case 2://왼쪽
//		
//		
//		break;
//	case 3://아래쪽
//		while (true)
//		{
//			move = false;
//			bool sum = false;
//			for (int y = N - 1 ; y > 0; y--)
//			{	
//				sum = false;
//				for (int x = 0; x < N; x++)
//				{
//					if (map[y][x] != 0 && map[y][x] == map[y - 1][x] && sum == false)
//					{
//						sum = true;
//						move = true;
//						map[y][x] += map[y - 1][x];
//						map[y - 1][x] = 0;
//					}
//					else
//					{
//						if (map[y][x] == 0 && map[y - 1][x] != 0)
//						{
//							move = true;
//							map[y][x] = map[y - 1][x];
//							map[y - 1][x] = 0;
//						}
//					}
//				}
//			}
//			if (move == false)break;
//		}
//		break;
//	}
//}
//
//void rec(int depth)
//{
//	if (depth == 5)
//	{
//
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
//	std::cin >> N;
//
//	
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j < N; j++)
//		{
//			std::cin >> map[i][j];
//			if (map[i][j] != 0)
//			{
//				Node node;
//				node.y = i;
//				node.x = j;
//				node.score = map[i][j];
//				arr[index++] = node;
//			}
//		}
//	}
//
//	//rec(0);
//
//	//move(1);
//	move(0);
//	//move(3);
//
//	for (int y = 0; y < N; y++)
//	{
//		for (int x = 0; x < N; x++)
//		{
//			std::cout << map[y][x] << " ";
//		}
//		std::cout << "\n";
//	}
//
//}