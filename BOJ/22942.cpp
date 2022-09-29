#include<iostream>
#include<stack>
#include<vector>
#include<algorithm>

struct Circle{
    int x;
    int r;
};


bool cmp(const Circle &a, const Circle &b)
{
    return a.x < b.x;    
}


int N;
std::vector<Circle> vec;


std::string solve()
{
    std::stack<Circle> stack;
    stack.push(vec[0]);

    for(int i = 1; i < vec.size(); i++)
    {
        if(!stack.empty())
        {
            Circle a = stack.top();
            Circle b = vec[i];
            int dis = std::abs(a.x - b.x);

            //두점에서 만날때
            if(std::abs(a.r - b.r) < dis && dis < a.r + b.r)
            {
                return "NO";
            }//한점에서 만날때
            else if(a.r + b.r == dis || std::abs(a.r - b.r) == dis)
            {
                return "NO";
            }else if(a.r + b.r < dis)
            {
                //외부에 있는 경우
                stack.push(b);
            }else if(dis < std::abs(a.r-b.r))
            {
                //내부에 있는 경우
                if(a.r < b.r)
                {
                    while(!stack.empty())
                    {
                        Circle a = stack.top();
                        Circle b = vec[i];
                        int dis = std::abs(a.x - b.x);

                        //두점에서 만날때
                        if(std::abs(a.r - b.r) < dis && dis < a.r + b.r)
                        {
                            return "NO";
                        }//한점에서 만날때
                        else if(a.r + b.r == dis || std::abs(a.r - b.r) == dis)
                        {
                            return "NO";
                        }
                        stack.pop();
                    }
                    stack.push(b);
                }
            }else if(dis == 0)
            {
                //동심원
            }
        }
    }


    return "YES";
}

int main()
{   
    std::ios::sync_with_stdio(false);std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 0; i < N; i++)
    {
        int x,r;
        std::cin >> x >> r;
        Circle tmp;
        tmp.x = x;
        tmp.r = r;
        vec.push_back(tmp);
    }

    std::sort(vec.begin(),vec.end(),cmp);

    std::cout << solve();
}