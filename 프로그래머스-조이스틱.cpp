#include <string>
#include <vector>
#include<iostream>
#include<algorithm>

using namespace std;

string name = "BBBBAABBB";
int ans = 0;

void dfs(int sel,string target, string make,int count)
{
    if(sel < 0)sel = target.size()-1;
    if(sel > target.size())sel = 0;
    if(make == target)
    {
        ans = std::min(ans,count);
        return;
    }

    int preCount = count;
    if(make[sel] != name[sel])
        {
            int distance = abs(make[sel] - target[sel]);
            if(distance > 13)
            {
                count += ('Z' - target[sel]+1);
            }else
            {
                count += distance;
            }
            make[sel] = target[sel];
    }
    dfs(sel+1,target,make,count+1);
    dfs(sel-1,target,make,preCount+1);
}

int main() {
    
    string start = "";
    
    for(int i = 0; i < name.size(); i++)start+='A';
    
    dfs(0,name,start,0);
    
    
    std::cout<<ans;
}