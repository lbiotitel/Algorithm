#include<iostream>
#include<algorithm>


struct DATA{
    int age;
    int index;
    std::string name;
};


bool compare(const DATA &a , const DATA &b)
{
    if(a.age == b.age) return a.index < b.index;
    else return a.age < b.age;
}

DATA arr[100001];
int N;

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);

    std::cin >> N;

    DATA tmp;
    for(int i = 0; i < N; i++)
    {
        int age;
        std::string name;
        std::cin>> age >> name;
        tmp.age = age;
        tmp.name = name;
        tmp.index = i;
        arr[i] = tmp;
    }

    std::sort(arr,arr+N,compare);

    for(int i = 0; i < N; i++)
    {
        std::cout << arr[i].age << " " << arr[i].name << "\n";
    }
}