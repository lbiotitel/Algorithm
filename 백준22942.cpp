//#include<iostream>
//#include<algorithm>
//#include<math.h>
//
//int N;
//
//struct circle {
//	int x;
//	int r;
//};
//
//circle arr[200001];
//
//bool compare(const circle& a, const circle& b)
//{
//	return a.x < b.x;
//}
//
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N;
//
//	circle tmp;
//	for (int i = 0; i < N; i++)
//	{
//		int x, r;
//		std::cin >> x >> r;
//		tmp.x = x;
//		tmp.r = r;
//		arr[i] = tmp;
//	}
//
//	//x 좌표 기준으로 정렬을 해서 답을 구하기 편하게 만든다.
//	std::sort(arr, arr + N, compare);
//
//	for (int i = 0; i < N-1; i++)
//	{
//		// 원 사이의 거리 계산
//		int d = std::abs(arr[i].x - arr[i + 1].x);
//		//원이 두점에서 만나면 NO출력 후 종료
//		if (std::abs(arr[i].r - arr[i+1].r) < d && d < arr[i].r + arr[i+1].r)
//		{
//			std::cout << "NO";
//			exit(0);
//		}
//		//외접또는 내접을 할시 NO출력 후 종료
//		if (arr[i].r + arr[i + 1].r == d || std::abs(arr[i].r - arr[i + 1].r) == d)
//		{
//			std::cout << "NO";
//			exit(0);
//		}
//		//만약 원이 내부에 있는 경우에 다음 원이 다른 앞에있는 원의 외부에
//		//서 만날 수 있기 때문에 앞에도 체크해줌.
//		if (d < std::abs(arr[i].r - arr[i + 1].r))
//		{
//			circle tmp = arr[i + 1];
//			int index = i + 1;
//			for (int j = index-2; j >= 0; j--)
//			{
//				int d2 = std::abs(arr[j].x - tmp.x);
//				//원사이 거리가 반지름의 합보다 멀어지면 더이상 탐색할 필요가 없음
//				if (tmp.r + arr[j].r < d2)break;
//				if (std::abs(arr[j].r - tmp.r) < d2 && d2 < arr[j].r + tmp.r)
//				{
//					std::cout << "NO";
//					exit(0);
//				}
//				if (arr[j].r + tmp.r == d2 || std::abs(arr[j].r - tmp.r) == d2)
//				{
//					std::cout << "NO";
//					exit(0);
//				}
//			}
//		}
//	}
//
//	std::cout << "YES";
//}