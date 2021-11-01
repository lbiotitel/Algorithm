#include<iostream>
#include<set>


int N;
std::set<std::string> set;


void solve(int depth,int open,int close,std::string make)
{
    if(depth == N*2)
    {
        set.insert(make);
        return;
    }

    if(open < N)
    {
        solve(depth+1,open+1,close,make+'(');
    }
    if(close < open)
    {
        solve(depth+1,open,close+1,make+')');
    }

}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    solve(0,0,0,"");


    for(auto data : set)
    {
        std::cout << data << "\n";
    }
    std::cout << set.size();
}