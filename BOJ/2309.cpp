#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

int N = 9;
int arr[10];
vector<int> res;
int sum = 0;


void printRes()
{
    sort(res.begin(),res.end());

    for(int data:res)
    {
        cout << data << "\n";
    }
}

int main()
{
    for(int i = 0; i < N; i++)
    {
        cin >> arr[i];
        sum += arr[i];
    }

    for(int i = 0; i < N; i++)
    {
        for(int j = i + 1; j < N; j++)
        {
            int tmp = arr[i] + arr[j];
            if(sum - tmp == 100)
            {
                for(int c = 0; c < N; c++)
                {
                    if(c == i || c == j)continue;
                    res.push_back(arr[c]);
                }
               
                printRes();
                return 0;
            }
        }
    }

    

}