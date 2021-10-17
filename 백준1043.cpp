#include<iostream>
#include<map>
#include<vector>

int N,M;
int kno;
std::vector<int> know;
std::vector<int> vec;
std::vector<int> graph[51];
std::vector<int> store[51];
int visited[51];
int ans = 0;

//DFS를 통해 현재 노드에 연결된 모든 사람들은 거짓말을 들은 것으로 체크
void findMeet(int node)
{
    visited[node] = 1;

    for(int i = 0; i < graph[node].size(); i++)
    {
        int next = graph[node][i];
        if(visited[next] == 0)
        {
            findMeet(next);
        }
    }
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N >> M;
    std::cin >> kno;

    for(int i = 0; i < kno; i++)
    {
        int input;
        std::cin >> input;
        know.push_back(input);
    }

    for(int i = 0; i < M; i++)
    {
        int person;
        std::cin >> person;
        for(int j = 0; j < person; j++)
        {
            int input;
            std::cin >> input;
            vec.push_back(input);
            store[i].push_back(input);
        }


        //파티에서 만나는 사람들을 그래프 형태로 만들어주기
        for(int j = 0; j < vec.size(); j++)
        {
           for(int k = j+1; k < vec.size(); k++)
           {
               graph[vec[j]].push_back(vec[k]);
               graph[vec[k]].push_back(vec[j]);
           }
        }

        vec.clear();
    }

    //거짓말을 아는 사람들부터 DFS를 통해 
    //거짓말을 들을 사람들도 전부 알아낸다.
    for(int i = 0; i < kno; i++)
    {
        if(visited[know[i]] == 0)
        {
            findMeet(know[i]);
        }
    }

    for(int i = 0; i < M; i++)
    {
        bool no = false;
        for(int j = 0; j < store[i].size(); j++)
        {
            //만약 현재 사람이 방문처리가 되지않았으면 거짓말을 듣지않았다는 뜻이고
            //방문처리가 되있다면 거짓말을 알고 있다는 뜻이다.
            if(visited[store[i][j]] == 1)
            {
                no = true;
            }
        }
        if(!no)ans++;
    }
    

    std::cout << ans;
}