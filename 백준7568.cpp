//#include<iostream>
//
//
//struct Person {
//	int weight = 0;
//	int tall = 0;
//	int rank = 1;
//};
//
//int N;
//Person arr[51];
//
//
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	Person man;
//	std::cin >> N;
//
//	for (int i = 0; i < N; i++)
//	{
//		int w, t;
//		std::cin >> w >> t;
//		man.tall = t;
//		man.weight = w;
//		arr[i] = man;
//	}
//
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j < N; j++)
//		{
//			//자신보다 무게와 키가 큰사람이 있다면 자기의 랭크는 + 1
//			if (arr[i].weight < arr[j].weight && arr[i].tall < arr[j].tall)
//			{
//				arr[i].rank = arr[i].rank + 1;
//			}
//		}
//	}
//
//	for (int i = 0; i < N; i++)
//	{
//		std::cout << arr[i].rank << " ";
//	}
//}