#include<iostream>
#include<vector>
#include<string>
using namespace std;


int N;

struct Node{
	int number;
	int strike;
	int ball;
};

vector<Node> vec;


bool Check(int number,Node node)
{
	int currentStrike = 0;
	int currentBall = 0;

	string compareNumber = to_string(number);
	string nodeNumber = to_string(node.number);

	if(compareNumber[0] == '0' || 
		compareNumber[1] == '0' ||
		compareNumber[2] == '0')
		return false;

	for(int i = 0; i < 3; i++)
	{
		if(compareNumber[i] == nodeNumber[i])
			currentStrike++;

		for(int j = i + 1; j < compareNumber.size(); j++)
		{
			if(compareNumber[i] == compareNumber[j])
				return false;
		}
		
		for(int j = 0; j < 3; j++)
		{
			if(i == j)continue;
			if(compareNumber[i] == nodeNumber[j])
				currentBall++;
		}
	}

	if(currentStrike == node.strike &&
		currentBall == node.ball)
		return true;

	return false;
}

 
int main()
{
	cin >> N;

	for(int i = 0; i < N; i++)
	{
		int number,strike,ball;
		cin >> number >> strike >> ball;
		Node node({number,strike,ball});
		vec.push_back(node);
	}

	int res = 0;


	for(int i = 100; i <= 999; i++)
	{
		bool isRes = true;
		for(int j = 0; j < vec.size(); j++)
		{
			if(!Check(i,vec[j]))
			{
				isRes = false;
				break;
			}
		}	 
		if(isRes)res++;
	}

	cout << res << "\n";
}