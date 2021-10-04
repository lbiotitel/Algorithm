#include<iostream>



int N,M;
int light[4001];

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin>>N>>M;


    for(int i = 0; i < N; i++)
    {
        std::cin>>light[i];
    }

    for(int i = 0; i < M; i++)
    {
        int command;
        std::cin>>command;
        
        switch (command)
        {
        case 1:
            int where,how;
            std::cin >> where >> how;
            light[where-1] = how;
            break;
        
        case 2:
            int start,end;
            std::cin >> start >> end;
            for(int i = start-1; i < end; i++)
            {
                if(light[i] == 0)light[i]=1;
                else light[i] = 0;  
            }
            break;
        case 3:
            std::cin >> start >> end;
            for(int i = start-1; i < end; i++)
            {
                light[i] = 0;
            }
            break;
        case 4:
            std::cin >> start >> end;
            for(int i = start-1; i < end; i++)
            {
                light[i] = 1;
            }
            break;
        }
    }

    for(int i = 0; i < N; i++)
    {
        std::cout << light[i] << " ";
    }
}