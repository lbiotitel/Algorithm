#include<iostream>
#include<map>

int S,P;
std::map<char,int> map;
std::map<char,int> cmp;

char part[] = {'A','C','G','T'};

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> S >> P;

    std::string input;
    std::cin >> input;

    int left = 0;
    int right = P-1;

    int a,c,g,t;
    std::cin >> a >> c >> g >> t;
    map['A'] = a;
    map['C'] = c;
    map['G'] = g;
    map['T'] = t;
    cmp['A'] = 0;
    cmp['C'] = 0;
    cmp['G'] = 0;
    cmp['T'] = 0;


    for(int i = 0; i < P; i++)
    {
        for(int j = 0; j < 4; j++)
        {
            if(input[i] == part[j])
            {
                cmp[input[i]]++;
            }
        }
    }

    int ans = 0;
    while(left < S && right < S)
    {
        bool check = true;
        for(int i = 0; i < 4; i++)
        {
            if(map[part[i]] > cmp[part[i]])
            {
                check = false;
            }
        }
        if(check)ans++;

        right++;

        for(int j = 0; j < 4; j++)
        {
            if(input[left] == part[j])
            {
                cmp[input[left]] = std::max(--cmp[input[left]],0);
            }
        }
        left++;
        for(int j = 0; j < 4; j++)
        {
            if(input[right] == part[j])
            {
                cmp[input[right]]++;
            }
        }
    }    

    std::cout << ans;
}