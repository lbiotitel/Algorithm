#include<iostream>


using namespace std;

int arr[1000001];

int main()
{

    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int N;
    std::cin >> N;
    

    for (int i = 0; i < N; i++)
    {
        int number; std::cin >> number;
        arr[i] = number;
    }

    //최소 최댓값을 찾으면 되는덴
    int min = arr[0];
    int max = arr[0];

    for (int i = 0; i < N; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
        if (arr[i] < min)
        {
            min = arr[i];
        }
    }

    std::cout << min << " " << max;
}