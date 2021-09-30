#include<iostream>
#include<algorithm>
#include<queue>

struct node{
    int data;
    int index;
};


int T;

int main()
{
    //std::ios::sync_with_stdio(0);
    //std::cin.tie(nullptr);

    std::cin>>T;

    for (int i = 0; i < T; i++)
    {
        int N,goal;
        std::cin >> N >> goal;
        node tmp;
        std::queue<node> queue;
        for (int j = 0; j < N; j++)
        {
            int data;
            std::cin >> data;
            tmp.data = data;
            tmp.index = j;
            queue.push(tmp);
        }   
    
        int count = 0;
        bool find = false;
        while(true)
        {
            int maxV = -1;

            if(find)
            {
                std::cout << count << "\n";
                break;
            }
            
            for (int i = 0; i < queue.size(); i++)
            {
                maxV = std::max(queue.front().data,maxV);
                node tmp = queue.front();
                queue.pop();
                queue.push(tmp);
            }
            count++;
            
            for (int i = 0; i < queue.size(); i++)
            {
                if(maxV == queue.front().data)
                {
                    if(queue.front().index == goal)
                    {
                        find = true;
                    }
                    queue.pop();
                    break;
                }else{
                    node tmp = queue.front();
                    queue.pop();
                    queue.push(tmp);
                }
            }
        }
    }
    
}
