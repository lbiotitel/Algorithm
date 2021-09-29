#include<iostream>
#include<map>

long N,P,Q;
std::map<long,long> map;

long dfs(long n)
{
    if(map[n] > 0)return map[n];
    return map[n] = dfs(n/P) + dfs(n/Q);
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin>> N >> P >> Q;
    map[0] = 1;
    std::cout<< dfs(N) << "\n";

}