//#include<iostream>
//
//using namespace std;
//
//void main()
//{
//	int N;
//	cin >> N;
//	//N입력 받아서 그 n에대한 마방진을 만들어봐
//
//	int moveX = 0, moveY = N/2;
//
//	int arr[100][100] = {0};
//	int count = 1;
//
//	for (size_t i = 0; i < N*N; i++)
//	{
//		arr[moveX][moveY] = count;
//		if (count % N == 0) moveX += 1;
//		else{ moveX--; moveY++;}
//		if (moveX < 0) moveX = N - 1;
//		if (moveY > N - 1) moveY = 0;
//		count++;
//	}
//
//	for (size_t i = 0; i < N; i++)
//	{
//		for (size_t j = 0; j < N; j++)
//		{
//			printf(" %3d ", arr[i][j]);
//		}
//		cout << endl;
//	}
//}