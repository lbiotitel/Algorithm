#include<iostream>
#include<queue>
#include<map>

struct compare1
{
    bool operator()(const std::pair<int,int> &a, const std::pair<int,int> &b){
        if(a.second == b.second)return a.first < b.first;
        return a.second < b.second;
    }
};

struct compare2
{
    bool operator()(const std::pair<int,int> &a, const std::pair<int,int> &b){
        if(a.second == b.second)return a.first > b.first;
        return a.second > b.second;
    }
};

//내림차순 우선순위 큐
std::priority_queue<std::pair<int,int>,std::vector<std::pair<int,int>>,compare1> max_heap;
//오름차순 우선순위 큐
std::priority_queue<std::pair<int,int>,std::vector<std::pair<int,int>>,compare2> min_heap;
std::map<int,int> map;
int checkArr[100001];
int pro[100001];

int N,M;

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;
    int size = 0;
    for(int i = 0; i < N; i++)
    {
        int number;
        int level;
        std::cin >> number >> level;
        max_heap.push({number,level});
        min_heap.push({number,level});
        pro[number] = level;
        size++;
    }

    std::cin >> M;

    for(int i = 0; i < M; i++)
    {
        std::string input;
        std::cin >> input;

        if(input == "add")
        {
            int tmp;
            int level;
            std::cin >> tmp >> level;
            max_heap.push({tmp,level});
            min_heap.push({tmp,level});
        }
        else if(input == "recommend")
        {
            if(max_heap.size() == 0)continue;
            int check;
            std::cin >> check;
            if(check == 1){

                while(checkArr[max_heap.top().first] == max_heap.top().second && !max_heap.empty())
                {
                    max_heap.pop();
                }
                std::cout << max_heap.top().first << "\n";
            }else if(check == -1){
                 while(checkArr[min_heap.top().first] == min_heap.top().second && !min_heap.empty())
                {
                    min_heap.pop();
                }
                std::cout << min_heap.top().first << "\n";
            }        
        }
        else if(input == "solved")
        {
            if(max_heap.size() == 0)continue;
            int solve;
            std::cin >> solve;
            checkArr[solve] = pro[solve];
        }
    }
}