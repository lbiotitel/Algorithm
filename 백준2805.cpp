//#include<iostream>
//#include<algorithm>
//
//long N, M;
//long arr[1000001];
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> N >> M;
//
//	long mx = 0;
//	for (int i = 0; i < N; i++)
//	{
//		std::cin >> arr[i];
//		mx = std::max(mx,arr[i]);
//	}
//
//
//	long start = 0;
//	//자르는 높이 H는 입력받은 나무 길이중 가장큰 나무의 크기를 넘을 수 없다.
//	long end = mx;
//	long ans = 0;
//
//
//	while (start <= end)
//	{
//		//중간값을 찾고 그 중간값으로 몇개의 나무를 만들어 낼 수 있는지 계산
//		long mid = (end + start) / 2;
//		long result = 0;
//		for (int i = 0; i < N; i++)
//		{
//			//나무의 개수는 음수값이 될 수 없음
//			result += std::max(arr[i] - mid,0L);
//		}
//
//		//M이상인 결과가 나오면 현재 값을 저장하고 자를 수 있는 나무크기를 늘려본다.
//		if (result >= M)
//		{
//			ans = std::max(mid, ans);
//			start = mid + 1;
//		}else
//		//M 미만이라면 자를 수 있는 나무크기를 줄여본다.
//		{
//			end = mid - 1;
//		}
//	}
//
//	std::cout << ans;
//}