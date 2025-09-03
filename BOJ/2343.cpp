#include<iostream>
#include<vector>

using namespace std;

vector<int> vec;
int N;
int M;


int Check(int size)
{
    int count = 1;
    int remainSize = size;

    for(int i = 0; i < vec.size(); i++)
    {
        if(remainSize < vec[i])
        {
            count++;
            remainSize = size;
        }

        remainSize -= vec[i];
    }

    return count;
}

int Solve(int left, int right)
{
    int ans = 0;

    while(left <= right)
    {
        int mid = (left + right) / 2;
        int count = Check(mid);

        if(count <= M)
        {
            ans = mid;
            right = mid - 1;
        }
        else
        {
            left = mid + 1;
        }
    }

    return ans;
}

int main()
{
    cin >> N >> M;

    int left = 0;
    int right = 0;

    for(int i = 0; i < N; i++)
    {
        int input; cin >> input;
        vec.push_back(input);

        left = max(input,left);
        right += input;
    }
    
    cout << Solve(left, right);

}