#include<iostream>
#include<vector>
#include<algorithm>


using namespace std;

struct Point
{
	int x;
	int y;

	bool operator<(const Point& other)
	{
		if(x == other.x)
			return y < other.y;
		return x < other.x;
	}
};


vector<Point> vec; 



int main()
{
	std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);


	int N;

	cin >> N;

	for(int i = 0; i < N; i++)
	{
		int x,y; cin >> x >> y;
		Point point;
		point.x = x;
		point.y = y;
		vec.push_back(point);
	}

	sort(vec.begin(),vec.end());

	for(int i = 0; i < vec.size(); i++)
	{
		cout << vec[i].x << " " << vec[i].y << "\n";
	}
}