#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;


struct Person{
	int number;
	int first;
	int second;
	int third;
	

	bool operator<(const Person& other)
	{
		int meMup = first * second * third;
		int otherMup = other.first * other.second * other.third;

		if(meMup == otherMup)
		{
			int meSum = first + second + third;
			int otherSum = other.first + other.second + other.third;

			if(meSum == otherSum)
			{
				return number < other.number;
			}else{
				return meSum < otherSum;
			}
		}else{
			return meMup < otherMup;
		}
	}
};

vector<Person> vec;

int main()
{
	int N;
	cin >> N;

	for(int i = 0; i < N; i++){
		int number,first,second,third;

		cin >> number>> first >> second >> third;

		Person person({number,first,second,third});
		vec.push_back(person);
	}

	sort(vec.begin(),vec.end());

	for(int i = 0; i < 3; i++)
	{
		cout << vec[i].number << " ";
	}
}