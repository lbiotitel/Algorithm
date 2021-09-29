//#include<iostream>
//#include<vector>
//#include<algorithm>
//
//int N;
//std::vector<int> vec[5001];
//
//int main()
//{
//	std::cin >> N;
//
//	int colorSize = 0;
//
//	for (int i = 0; i < N; i++)
//	{
//		int pos;
//		int color;
//		colorSize = std::max(colorSize, color);
//		std::cin >> pos >> color;
//		vec[color].push_back(pos);
//	}
//
//	int ans = 0;
//	for (int i = 1; i <= colorSize; i++)
//	{
//		//현재 색깔의 좌표를 정렬해서 답을 구하기 편하게 만든다.
//		std::sort(vec[i].begin(),vec[i].end());
//		for (int j = 0; j < vec[i].size(); j++)
//		{
//			//처음 좌표 부분이면 오른쪽으로 밖에 직선을 그리지 못한다.
//			if (j == 0)
//			{
//				ans += std::abs(vec[i][j + 1] - vec[i][j]);
//				continue;
//			}
//			//끝 좌표 부분은 왼쪽으로 밖에 직선을 그리지 못한다.
//			if (j == vec[i].size() - 1)
//			{
//				ans += std::abs(vec[i][j - 1] - vec[i][j]);
//				break;
//			}
//			// 처음과 끝 좌표가 아니라면 왼쪽 오른쪽중에 더 가까운 곳을 찾아 직선을 그린다.
//			if (std::abs(vec[i][j - 1] - vec[i][j]) < std::abs(vec[i][j + 1] - vec[i][j]))
//			{
//				ans += std::abs(vec[i][j - 1] - vec[i][j]);
//			}
//			else
//			{
//				ans += std::abs(vec[i][j + 1] - vec[i][j]);
//			}
//		}
//	}
//
//	std::cout << ans;
//}