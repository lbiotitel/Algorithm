#include<iostream>
#include<vector>

int K;
int tree[2000];
std::vector<int> ans[2000];

//제곱
int pow(int a, int b)
{
    int result = 1;
    for(int i = 0; i < b; i++)
    {
        result *= a;
    }

    return result;
}


void solve(int level,int start, int end)
{
    //level이 K까지 가면 return
    if(level == K)
    {
        return;
    }
    //중간값을 현재 level에 넣어줌
    int mid = (start+end) / 2;
    ans[level].push_back(tree[mid]);


    //중간을 기준으로 왼쪽 오른쪽을 분할해서 다시 부모를 찾는다.
    solve(level+1,start,mid-1);
    solve(level+1,mid+1,end);
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> K;
    int size = pow(2,K) - 1;

    for(int i = 0; i < size; i++)
    {
        std::cin >> tree[i];
    }

    solve(0,0,size);


    //출력
    for(int i = 0; i < K; i++)
    {
        for(int j = 0; j < ans[i].size(); j++)
        {
            std::cout << ans[i][j] << " ";
        }
        std::cout << "\n";
    }
}