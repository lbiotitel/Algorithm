//#include<iostream>
//#include<algorithm>
//#include <vector>
//
//int N;
//int arr[4];
//int ans = INT16_MIN;
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(0);
//
//	std::cin >> N;
//
//	for (int i = 0; i < N; i++)
//	{
//		for (int j = 0; j < 4; j++)
//		{
//			std::cin >> arr[j];
//		}
//
//		//정렬하면 비슷한 원소끼리 뭉치기때문에 좀더 편하게 구할 수 있다.
//		std::sort(arr, arr + 4);
//		//중복세기
//		int count = 0;
//		int index = -1;
//		int max = -1;
//		for (int k = 0; k < 4; k++)
//		{
//			if (arr[k] == arr[k + 1])
//			{
//				//바로 옆원소랑 같으면 count증가하고 지금의 원소 index 저장
//				index = arr[k];
//				count++;
//			}
//			else
//			{
//				//지금까지 중복된 원소중 가장 큰 중복값을 가지는 값을 저장한다.
//				max = std::max(max,count);
//				count = 0;
//			}
//		}
//		//주사위의 눈 개수에 따라 각각 값을 구해줌
//		int total = 0;
//		if (max == 3)
//		{
//			total = 50000 + (arr[0] * 5000);
//		}
//		else if (max == 2)
//		{
//			total = 10000 + (index * 1000);
//		}
//		else if (max == 1)
//		{
//			//정렬의 특성 때문에 인접한 원소가 근처에 있어 아래와 같이 두쌍을 비교가능
//			if (arr[0] == arr[1] && arr[2] == arr[3])
//			{
//				total = 2000 + (500 * arr[0]) + (500 * arr[3]);
//			}
//			else
//			{
//				total = 1000 + (index * 100);
//			}
//		}
//		else if (max == 0)
//		{
//			total = arr[3] * 100;
//		}
//		ans = std::max(ans, total);
//	}
//	std::cout << ans;
//}