#include<iostream>
#include<algorithm>

int M,N;
int map[51][51];
int ans = 1;

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N >> M;

    //입력
    for(int i = 0; i < N; i++)
    {
        std::string input;
        std::cin >> input;
        for(int j = 0; j < input.size(); j++)
        {
            map[i][j] = input[j] - '0';
        }
    }
    

    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < M; j++)
        {
            //현재의 위치의 번호를 저장
            int now = map[i][j];
            int findX;
            int findY;
            for(int s = 1; s <= 50; s++)
            {
                findX = map[i][j+s];
                findY = map[i+s][j];
                if(j+s >= M || i+s >= N)break;
                //가로 세로 꼭짓점의 수가 다르면 무시
                if(findX != now || findY != now)continue;
                //대각선의 꼭짓점의 수가 다르면 무시
                if(map[i+s][j+s] != now)continue;
                 //정사각형 사이즈 구하기
                int size = (s+1) * (s+1);
                //답 갱신
                ans = std::max(size,ans);
            }
        }
    }

    std::cout << ans;
}