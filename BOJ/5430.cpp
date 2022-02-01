#include<iostream>
#include<vector>

int t;

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> t;

    for(int i = 0; i < t; i++)
    {
        std::string command;
        std::cin >> command;
        std::vector<int> vec;
        int n;std::cin >> n;
        std::string input;std::cin >> input;
        std::string tmp = "";
        for(int j = 0; j < input.size(); j++)
        {
            if(input[j] - '0' >= 0 && input[j] - '0' <= 9)
            {
                tmp += input[j];
            }else{
                int in = std::atoi(tmp.c_str());
                if(in != 0)vec.push_back(in);
                tmp = "";
            }
        }

        int start = 0;
        int end = vec.size();
        bool flag = true;
        bool error = false;
        for(int c = 0; c < command.size(); c++)
        {
            switch (command[c])
            {
                case 'R':
                flag = !flag;
                break;
                case 'D':
                if(start >= end)
                {
                    error = true;
                    break;
                }
                if(flag)
                {
                    start++;
                }else{
                    end--;
                }
                break;
            }
        }

        if(error)
        {
            std::cout << "error\n";
            continue;
        }

        if(flag)
        {
            std::cout << "[";
            for(int j = start; j < end; j++)
            {
                if(j != end-1)std::cout << vec[j] << ",";
                else std::cout << vec[j];
            }
            std::cout << "]";
        }else{
            std::cout << "[";
            for(int j = end-1; j >= start; j--)
            {
                if(j != start)std::cout << vec[j] << ",";
                else std::cout << vec[j];
            }
            std::cout << "]";
        }
        std::cout << "\n";
    }
}