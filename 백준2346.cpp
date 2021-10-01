#include<iostream>
#include<vector>


struct data{
    int data;
    int index;
};

std::vector<data> vec;
int N;

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin>>N;

    data tmp;

    for (int i = 1; i <= N; i++)
    {
        int data;
        std::cin >> data;
        tmp.data = data;
        tmp.index = i;
        vec.push_back(tmp);
    }

    
    
    int index = 0;
    int move = 0;

    while(!vec.empty())
    {
        std::cout << vec[move].index << " ";
        data tmp = vec[move];
        vec.erase(vec.begin() + move);
        move = tmp.data + move;

        if(tmp.data > 0)move--;
        if(vec.size() == 0)break;

        if(move < 0)
        {
            int tmp = std::abs(move) % vec.size();
            move = vec.size() - tmp;
        }
        if(move >= vec.size())
        {
            move = (move) % vec.size();
        }
    }   
   
}