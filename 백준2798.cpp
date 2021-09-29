//#include<iostream>
//#include<algorithm>
//
//int N;
//int M;
//int arr[101];
//int ans = 0;
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N >> M;
//
//	for (int i = 0; i < N; i++)
//	{
//		std::cin >> arr[i];
//	}
//	//첫 번째 카드 선택ㄴ
//	for (int i = 0; i < N - 2; i++)
//	{
//		//두번째 카드 선택
//		for (int j = i+1; j < N - 1; j++)
//		{
//			//세 번째 카드 선택
//			for (int m = j + 1; m < N; m++)
//			{
//				// 1 2 3 번카드 합치기
//				int tmp = arr[i] + arr[j] + arr[m];
//				//합친 수가 M을 초과하지 않고 현재 저장된 답보다 크면 답 갱신
//				if (tmp <= M)
//				{
//					ans = std::max(tmp,ans);
//				}
//			}
//		}
//	}
//
//	std::cout << ans;
//}