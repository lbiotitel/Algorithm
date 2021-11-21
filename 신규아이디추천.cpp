#include<iostream>
#include<algorithm>


std::string new_id;

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> new_id;

    std::transform(new_id.begin(),new_id.end(),new_id.begin(),::towlower);

    std::string tmp;
    for(int i = 0; i < new_id.size(); i++)
    {
        if(new_id[i] == '-' || new_id[i] == '_' || new_id[i] == '.' || (new_id[i] >= 'a' && new_id[i] <= 'z') || (new_id[i] - '0' >= 0 && new_id[i] - '0' <= 9))
        {
            tmp += new_id[i];
        }
    }
    new_id = tmp;
    
    tmp = "";
    int count = 0;
    for(int i = 0; i < new_id.size(); i++)
    {
        if(new_id[i] == '.')
        {
            count++;
        }else{
            count = 0;
        }
        if(count <= 1)
        {
            tmp += new_id[i];
        }
    }

    new_id = tmp;

    if(new_id[0] == '.')
    {
       new_id.erase(new_id.begin()); 
    }
    if(new_id[new_id.size()-1] == '.')
    {
        new_id.erase(new_id.begin()+new_id.size()-1); 
    }


    if(new_id == "")new_id = "a";

    if(new_id.size() >= 16)
    {
        new_id = new_id.substr(0,15);
    }

    if(new_id[new_id.size()-1] == '.')
    {
        new_id.erase(new_id.begin()+new_id.size()-1); 
    }

    if(new_id.size() <= 2)
    {
        while(new_id.size() <= 2)
        {
            new_id += new_id[new_id.size()-1];
        }
    }

    std::cout << new_id;
}   