//#include<iostream>
//#include<algorithm>
//using std::cin;
//using std::cout;
//
//int N;
//int arr[101];
//int oper[4] = { 0, };
//int MAX = -100000000;
//int MIN = 100000000;
//
//
//int cacl(int op,int sum, int sel)
//{
//	//연산자에 따라 나눠서 계산
//	switch (op)
//	{
//	case 0:
//		sum += arr[sel];
//		break;
//	case 1:
//		sum -= arr[sel];
//		break;
//	case 2:
//		sum *= arr[sel];
//		break;
//	case 3:
//		sum /= arr[sel];
//		break;
//	}
//
//	return sum;
//}
//
//void rec(int sel,int sum)
//{
//	//연산자 선택이 전부 끝나면 MAX 와 MIN 값을 비교후 갱신
//	if (sel == N)
//	{
//		MAX = std::max(MAX, sum);
//		MIN = std::min(MIN, sum);
//		return;
//	}
//	
//	//연산자가 남아있으면 연산자에 따라 연산 후 다음 수를 고르러 넘어감 
//	for (int i = 0; i < 4; i++)
//	{
//		if (oper[i] > 0)
//		{
//			oper[i] -= 1;
//			int cal = cacl(i, sum, sel);
//			rec(sel + 1, cal);
//			oper[i] += 1;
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
//	for (int i = 0; i < N; i++)
//	{
//		std::cin >> arr[i];
//	}
//
//	for (int i = 0; i < 4; i++)
//	{
//		std::cin >> oper[i];
//	}
//
//	//첫 번재수는 무조건 그냥 들어가야함
//	rec(1,arr[0]);
//
//	std::cout << MAX << "\n" << MIN;
//}