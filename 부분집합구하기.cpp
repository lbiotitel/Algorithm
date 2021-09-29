//#include<iostream>
//
//
//int N;
//int visited[11] = { 0, };
//
//void rec(int select)
//{
//	if (select == N)
//	{
//		for (int i = 0; i < N; i++)
//		{
//			if (visited[i] == 1)std::cout << i + 1 << " ";
//		}
//		std::cout << "\n";
//		return;
//	}
//
//	visited[select] = 1;
//	rec(select + 1);
//	visited[select] = 0;
//	rec(select + 1);
//}
//
//int main()
//{
//	std::cin >> N;
//
//	rec(0);
//}
//
