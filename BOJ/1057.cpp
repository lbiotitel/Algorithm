#include<iostream>
#include<string>
#include<queue>
#include<math.h>

int N;
int im;
int kim;
std::queue<int> queue;

int main()
{
	std::ios::sync_with_stdio(0);
	std::cin.tie(nullptr);

	std::cin >> N >> kim >> im;

	for (int i = 1; i <= N; i++)
	{
		queue.push(i);
	}
	
	//라운드를 진행할 수 
	int round = log2(N);
	//큐의 사이즈 / 2만큼만 사람들과 대전을 붙는다
	int size = queue.size() / 2;

	for (int i = 1; i <= round+1; i++)
	{
		bool odd = false;
		//만약 지금 라운드에 홀수의 사람들이 있을시 홀수 체크
		if (queue.size() % 2 == 1)odd = true;
		for (int j = 0; j < size; j++)
		{
			//앞사람 두명을 꺼내서 판단뒤 처리
			int one = queue.front();queue.pop();
			int two = queue.front();queue.pop();
			if ((one == im && two == kim) || (one == kim && two == im))
			{
				//두 사람이 만났으면 현재 라운드 출력 후 종료
				std::cout << i;
				return 0;
			}
			//무조건 입력받은 사람은 이겨야하니 큐에 넣는다.
			if (one == im || one == kim)
			{
				queue.push(one);
				continue;
			}
			if (two == kim || two == im)
			{
				queue.push(two);
				continue;
			}
			//현재 원소가 입력받은 두명이 아니라면 아무거나 큐에넣어도 상관없음
			queue.push(one);
		}
		//홀수이면 마지막 남은 사람을 빼서 다시 큐의 맨뒤에 넣어줌
		if (odd)
		{
			int tmp = queue.front();queue.pop();
			queue.push(tmp);
		}
		//사이즈 갱신
		size = queue.size() / 2;
	}

	//라운드를 다 진행했는데도 못찾으면 -1 출력
	std::cout << "-1";
}