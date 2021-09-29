#include<iostream>


long N,M;
long arr[10001];

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin>> N >> M;

    for (int i = 0; i < N; i++)
    {
        std::cin>> arr[i];
    }

    long left = 0;
    long right = 0;
    long sum = arr[0];
    long ans = 0;

    while(left<=right && right < N)
    {
        //목표보다 작으면 오른쪽 포인터 이동
        if(sum < M)
        {
            sum += arr[++right];
        }else
        {
            //목표합을 찾으면 답 증가시키고 왼쪽 포인터 이동
            if(sum == M)
            {
                ans++;
                sum += arr[++right];
                continue;
            }
            //left와 right가 같은 경우에 강제로 오른쪽 포인터 이동
            if(left == right)
            {
                sum += arr[++right];
            }else{
                sum -= arr[left++];
            }
            
        }
    }
    std::cout<< ans;
}