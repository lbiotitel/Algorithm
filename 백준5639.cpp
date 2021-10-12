#include<iostream>
#include<vector>


struct Node {
    int right = 1000010;
    int left = 1000010;
};

Node tree[1000010];
int arr[10001];
int visitedL[10001];
int visitedR[10001];
int index = 0;

//후위순회
void solve(int sel)
{
    
    if (tree[sel].left != 1000010)solve(tree[sel].left);
    if (tree[sel].right != 1000010)solve(tree[sel].right);
    std::cout << sel << "\n";

    return;
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    index = 0;
    while (true)
    {
        if (std::cin.eof())break;
        int input;
        std::cin >> input;
        arr[index++] = input;
    }

  
    int push = 0;
    for (int i = 0; i < index; i++)
    {
        Node tmp;
        int compare = arr[i];
        //현재노드를 부모로하는 큰 수 중 제일 첫 번째 큰 수를 찾는다.
        for (int j = i + 1; j < index; j++)
        {
            //이미다른 누군가를 부모로 하고 있으면 break
            if (visitedR[j] == 1)break;
            if (compare < arr[j])
            {
                tmp.right = arr[j];
                visitedR[j] = 1;
                break;
            }
        }
        //현재노드를 부모로하는 작은 수 중 제일 첫 번째 작은 수를 찾는다.
        for (int j = i + 1; j < index; j++)
        {
            if (visitedL[j] == 1)break;
            if (compare > arr[j])
            {
                tmp.left = arr[j];
                visitedL[j] = 1;
                break;
            }
        }
        tree[compare] = tmp;
    }

 
    solve(arr[0]);
}