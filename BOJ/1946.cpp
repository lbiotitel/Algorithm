#include<iostream>
#include<algorithm>


struct DATA{
    int score1;
    int score2;
};


bool compare(const DATA &a, const DATA &b)
{
    return a.score1 < b.score1;
}

DATA arr[100001];
int T;
int N;

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> T;
    int ans = 0;

    DATA tmp;
    for(int i = 0; i < T; i++)
    {
        std::cin >> N;

        DATA tmp;
        for(int j = 0; j < N; j++)
        {
            int score1;
            int score2;
            std::cin >> score1 >> score2;
            tmp.score1 = score1;
            tmp.score2 = score2;
            arr[j] = tmp;
        }

        std::sort(arr,arr+N,compare);

        int ans = 1;
        int pre = arr[0].score2;

        for(int j = 1; j < N; j++)
        {
            if(arr[j].score2 < pre)
            {
                ans++;
                pre = arr[j].score2;
            }
        }
        
        std::cout << ans << "\n";
    }
}