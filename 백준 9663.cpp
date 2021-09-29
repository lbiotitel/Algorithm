//#include<iostream>
//
//
//int N;
//int arr[16] = {-1,};
//int count = 0;
//
//
////현재 놓는 퀸 과 전에 놓았던 퀸을 비교해서 대각선에 있거나 같은 열에 있다면 false 리턴
//bool check(int row, int col)
//{
//	if (row == 0) return true;
//
//	for (int i = 0; i < row; i++)
//	{
//		//같은 열에 있으면 안되므로 false
//		if (col == arr[i])return false;
//		//현재 열과 행에 이때까지 놓았던 퀸의 열과 행을 빼서 열 과 행의 절대값이 같다면
//		//대각선 위치상에 있음으로 false
//		if (std::abs(row - i) == std::abs(col - arr[i]))return false;
//	}
//
//	return true;
//}
//
//void rec(int row)
//{
//	//모든 조건을 만족하고 퀸을 놓을 수 있을 때
//	if (row == N)
//	{
//		count++;
//		return;
//	}
//
//	for (int i = 0; i < N; i++)
//	{
//		if (check(row,i))
//		{
//			arr[row] = i;
//			rec(row+1);
//		}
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
//	rec(0);
//
//	std::cout << count;
//}