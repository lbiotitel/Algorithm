#include<iostream>
#include<vector>



int N;
std::vector<int> tree[51];
int arr[51];
int del;
int ans = 0;

void solve(int node)
{
    //현재노드와 연결된 다른노드가 없으면 리프노드이므로 카운트를 1개 증가시킨다.
   if(tree[node].size() == 0)
   {
       ans++;
       return;
   }

   for(int i = 0; i < tree[node].size(); i++)
   {
       int next = tree[node][i];
       //다음 노드가 지워야할 노드일때
       if(next == del)
       {
           //만약 다음노드가 지워짐으로써 현재 노드와 연결된 노드가 하나도 없어
           //리프노드가 된다면 답을 1개 카운트 해준다.
           if(tree[node].size()-1 == 0)ans++;
           continue;
       }
       solve(next);
   }
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 0; i < N; i++)
    {
        std::cin >> arr[i];
    }

    int root = 0;
    for(int i = 0; i < N; i++)
    {
        //-1일때는 루트이니 그때의 루트를 따로 저장하고 -1이 아닌 
        //수들은 각각의 루트에 연결해준다.
        if(arr[i] != -1)
        {
            tree[arr[i]].push_back(i);
        }else{
            root = i;
        }
    }

    std::cin >> del;

    //루트를 지우면 0출력 후 끝냄
    if(del == root)
    {
        std::cout << "0";
        return 0;
    }


    solve(root);


    //출력
    std::cout << ans << "\n";
}