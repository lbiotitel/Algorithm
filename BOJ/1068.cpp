#include<iostream>
#include<vector>
using namespace std;

int N;
vector<int> tree[101];
int slice;
int root;

void input()
{
    cin >> N;

    for(int i = 0; i < N; i++)
    {
        int input; cin >> input;
        if(input == -1)
        {
            root = i;
        }else{
            tree[input].push_back(i);
        }
    }

    cin >> slice;
}

int solve(int node)
{   
    int ret = 0;
    int child = 0;
    for(int i = 0; i < tree[node].size(); i++)
    {
        if(tree[node][i] == slice)continue;
        ret += solve(tree[node][i]);
        child++;
    }

    if(child == 0)return 1;
    return ret;
}

int main()
{
    input();
   

    if(slice == root)
    {
        cout << "0\n";
        return 0;
    }
    
    

    cout << solve(root) << "\n";
}


