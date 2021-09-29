#include<iostream>
#include<map>

int N, M;
std::map<std::string, std::string> map;

int main()
{
	std::ios::sync_with_stdio(0);
	std::cin.tie(nullptr);

	std::cin >> N >> M;

	for (int i = 0; i < N; i++)
	{
		std::string site;
		std::string pwd;
		std::cin >> site >> pwd;
		map.insert({site,pwd});
	}

	for (int i = 0; i < M; i++)
	{
		std::string site;
		std::cin >> site;
		std::cout << map[site] << "\n";
	}
}
