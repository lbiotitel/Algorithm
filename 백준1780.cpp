//#include<iostream>
//
//int N;
//int map[2200][2200];
//int res[3] = { 0, };
//
//void slice(int sx, int sy,int size)
//{
//	//자르기전에 모든 원소들이 같은지 확인 다르다면 플래그를 false 로 만들어준다.
//	int number = map[sy][sx];
//	bool isSame = true;
//	for (int i = sy; i < sy+size; i++)
//	{
//		for(int j = sx; j < sx+size; j++)
//		{
//			if (map[i][j] != number)
//			{
//				isSame = false;
//				break;
//			}
//		}
//		if (isSame == false)break;
//	}
//	//위에서 같지 않다고 판단되었을 때 분할정복을 시작한다.
//	if (isSame == false)
//	{
//		int div = size / 3;
//		for (int i = 0; i < 3; i++)
//		{
//			for (int j = 0; j < 3; j ++)
//			{
//				slice(sx+div*j, sy+div*i, div);
//			}
//		}
//	}
//	else
//	{
//		//같다면 종이가 적절히 쪼개졌기에 답을 기록해준다.
//		res[number+1]++;
//		return;
//	}
//	return;
//}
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
//		for (int j = 0; j < N; j++)
//		{
//			std::cin >> map[i][j];
//		}
//	}
//	
//	slice(0, 0, N);
//
//	for (int i = 0; i < 3; i++)
//	{
//		std::cout << res[i] << "\n";
//	}
//}