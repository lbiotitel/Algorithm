//#include<iostream>
//#include <vector>
//#include<algorithm>
//#include<string>
//
//
//int K;
//char op[10];
//int visited[10] = {0,};
//std::vector<std::string> ans;
//
////지금 고를 수를 고르기 전 부등호에 알맞은 지
////확인
//bool check(int now,int sel, std::string& str)
//{
//	if (sel == 0)return true;
//
//	int comp = str[sel - 1] - '0';
//
//	if (op[sel] == '<')
//	{
//		if (comp > now)return false;
//	}
//	else if(op[sel] == '>')
//	{
//		if (comp < now)return false;
//	}
//
//	return true;
//}
//
//void rec(int sel, std::string& str)
//{
//	if (sel == K + 1)
//	{
//		//조건에 다맞게 골랐으면 답에 추가
//		ans.push_back(str);
//		return;
//	}
//	for (int i = 0; i < 10; i++)
//	{
//		if (!check(i,sel,str))continue;
//		if (visited[i] == 0)
//		{
//			visited[i] = 1;
//			str += std::to_string(i);
//			rec(sel + 1,str);
//			str.pop_back();
//			visited[i] = 0;
//		}
//	}
//}
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> K;
//
//	for (int i = 1; i <= K; i++)
//	{
//		std::cin >> op[i];
//	}
//
//	std::string start = "";
//	rec(0,start);
//
//	//정렬하면 제일 큰값은 맨 마지막에 제일 작은 값은
//	//맨 처음오게된다.
//	std::sort(ans.begin(),ans.end());
//	std::cout << ans[ans.size()-1] << "\n" << ans[0];
//}