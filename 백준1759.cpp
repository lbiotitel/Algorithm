//#include<iostream>
//#include <vector>
//#include<algorithm>
//
//int L, C;
//char arr[16];
//
////정렬 기준
//bool compare(char a, char b)
//{
//	return a < b;
//}
//
//bool check(std::string& password)
//{
//	//모음과 자음의 개수를 세서 조건체크
//	int check1 = 0;
//	int check2 = 0;
//	for (int i = 0; i < password.size(); i++)
//	{
//		if (password[i] == 'a')check1++;
//		else if (password[i] == 'e')check1++;
//		else if (password[i] == 'i')check1++;
//		else if (password[i] == 'o')check1++;
//		else if (password[i] == 'u')check1++;
//		else check2++;
//	}
//
//	if (check1 < 1 || check2 < 2)return false;
//	return true;
//}
//
//void rec(int sel, std::string& password, int startIndex)
//{
//	if (password.size() == L)
//	{
//		//다 선택했을 때 출력
//		if (check(password))
//		{
//			//최소 한개의 모음과 최소 두개의 자음이여야지 출력
//			std::cout << password << "\n";
//			return;
//		}	
//	}
//	//원소를 선택후 재귀호출
//	for (int i = startIndex; i < C; i++)
//	{
//		std::string tmp = password + arr[i];
//		rec(sel + 1, tmp, i + 1);
//	}
//}
//
//int main()
//{
//	std::ios::sync_with_stdio(0);
//	std::cin.tie(nullptr);
//
//	std::cin >> L >> C;
//
//	for (int i = 0; i < C; i++)
//	{
//		std::cin >> arr[i];
//	}
//
//	//알파벳을 오름차순으로 정렬
//	std::sort(arr,arr+C,compare);
//
//	std::string password = "";
//	rec(0, password, 0);
//}