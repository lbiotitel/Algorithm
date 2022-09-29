#include<iostream>
#include<string>
#include<vector>
#include<unordered_map>

int T;

int parent[200021];
int cnt[200021];

int find_parent(int child)
{
    if(parent[child] == child)return child;
    else return parent[child] = find_parent(parent[child]); 
}

int make_union(int a, int b)
{
    int _a = find_parent(a);
    int _b = find_parent(b);

    if(_a != _b)
    {
        if(cnt[_a] > cnt[_b])
        {
            cnt[_a] += cnt[_b];
            parent[_b] = _a;
            cnt[_b] = 1;
            return cnt[_a];
        }else{
            cnt[_b] += cnt[_a];
            parent[_a] = _b;
            cnt[_a] = 1;
            return cnt[_b];
        }
    }
}


int main()
{
    std::ios::sync_with_stdio(false);std::cin.tie(nullptr);

    std::cin >> T;


    for(int i = 0; i < T; i++)
    {
        int N;std::cin >> N;

        //부모들과 처음의 연결개수 초기화
        for(int i = 0; i < 2*N; i++)
        {
            parent[i] = i;
            cnt[i] = 1;
        }
        
        //각각의 문자열을 인덱스로 매핑
        int index = 0;
        std::unordered_map<std::string,int> map;
        for(int i = 0; i < N; i++)
        {
            std::string to;
            std::string from;std::cin >> from >> to;
            if(!map.count(from))map[from] = index++;
            if(!map.count(to))map[to] = index++;


            int parent1 = find_parent(map[from]);
            int parent2 = find_parent(map[to]);

            //두 집합의 부모가 같으면 큰 값출력
            if(parent1 == parent2)
            {
                std::cout << cnt[parent1] << "\n";
            }else {
                //두 집합의 부모가 다르면 합치고 난뒤에 출력
                std::cout << make_union(map[from],map[to]) << "\n";
            }

        }
        map.clear();
    }
}