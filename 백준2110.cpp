#include<iostream>
#include<algorithm>

int N,C;
long arr[200001];

//공유기가 지금해당하는 거리로 세울 수 있는지 확인 못 세운다면 false 세울 수 있다면 true
bool build(long distance)
{
    //첫 지점은 무조건 공유기를 세움
    long last = arr[0];
    int count = 1;
    for (int i = 1; i < N; i++)
    {
        //공유기를 이전에 세운 곳 + 거리보다 현재 원소의 거리가 더 길어야지만
        //공유기를 세울 수 있음
        if(last + distance <= arr[i])
        {
            count++;
            last = arr[i];
        }
    }
    
    //공유기를 개수 이상 세울 수 있다면 true 아니라면 false
    if(count >= C)return true;
    else return false;
}

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin>> N >> C;

    for (int i = 0; i < N; i++)
    {
        std::cin>> arr[i];
    }
    
    //좌표 정렬
    std::sort(arr,arr+N);

    long start = 0;
    long end = arr[N-1];
    long ans = 0;

    while(start<=end)
    {
        int mid = (start+end) / 2;
        
        //공유기를 세워보고 세울 수 있다면 거리를 늘려본다
        if(build(mid))
        {
            if(ans < mid)ans=mid;
            start = mid + 1;
        }else{
            //개수 만큼 세울 수 없다면 거리를 줄인다.
            end = mid - 1;
        }
    }

    std::cout << ans;
}