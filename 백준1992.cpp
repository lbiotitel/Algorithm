//#include<iostream>
//#include<string>
//
//int N;
//int map[100][100];
//std::string ans = "";
//
//void divide(int sx, int sy, int size)
//{
//	int number = map[sy][sx];
//	bool isSame = true;
//	//0과1이 섞여있는지 점검
//	for (int i = sy; i < sy + size; i++)
//	{
//		for (int j = sx; j < sx + size; j++)
//		{
//			if (map[i][j] != number)
//			{
//				isSame = false;
//				break;
//			}
//		}
//		if (!isSame)break;
//	}
//	if (isSame)
//	{
//		//플래그가 true이면 0과1이 섞여있지 않다 숫자만 추가하면 된다.
//		ans += std::to_string(number);
//		return;
//	}
//	else
//	{
//		//여기로 왔다는 것은 0과1이 섞여있다는 뜻이라 압축을 해야해 괄호를 추가
//		ans += "(";
//		int div = size / 2;
//		//4개로 분할해서 재귀 호출
//		divide(sx, sy, div);
//		divide(sx+div, sy, div);
//		divide(sx, sy+div, div);
//		divide(sx+div, sy+div, div);
//
//		//다 끝나면 괄호를 닫아준다.
//		ans += ")";
//
//		return;
//	}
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
//		std::string input;
//		std::cin >> input;
//		for (int j = 0; j < N; j++)
//		{
//			map[i][j] = input[j] - '0';
//		}
//	}
//
//	divide(0,0,N);
//
//	std::cout << ans;
//}