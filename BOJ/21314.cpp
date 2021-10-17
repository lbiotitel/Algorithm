#include<iostream>
#include<string>

std::string input;

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> input;
    std::string minAns;
    std::string maxAns;

    std::string tmp;
    for(int i = 0; i < input.size(); i++)
    {
        if(input[i] == 'M')
        {
            tmp += 'M';
        }else{
            if(tmp.size() == 0)
            {
                maxAns += '5';
                continue;
            }
            
            maxAns += '5';
            for(int j = 0; j < tmp.size(); j++)
            {
                maxAns += '0';
            }
            tmp = "";
        }
    }
    
    if(tmp.size() != 0){
        for(int i = 0; i < tmp.size(); i++)
        {
            maxAns += '1';
        }
    }

    tmp = "";
    for(int i = 0; i < input.size(); i++)
    {
        if(input[i] == 'M')
        {
            tmp += 'M';
        }else{
            if(tmp.size() == 0)
            {
                minAns += '5';
                continue;
            }
  
            minAns += '1';
            for(int j = 0; j < tmp.size()-1; j++)
            {
                minAns += '0';
            }
            minAns += '5';
            tmp = "";
        }
    }

    if(tmp.size() != 0){
        minAns += '1';
        for(int j = 0; j < tmp.size()-1; j++)
        {
          minAns += '0';
        }
    }

    

    std::cout << maxAns << "\n" << minAns;

}