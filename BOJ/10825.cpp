#include<iostream>
#include<vector>
#include<algorithm>
#include<string>



struct Student{
    std::string name;
    int kor;
    int eng;
    int math;
};

int N;

std::vector<Student> vec;

bool cmp(const Student &a, const Student &b)
{
    if(a.kor == b.kor && a.eng == b.eng && a.math == b.math)return a.name < b.name;
    else if(a.kor == b.kor && a.eng == b.eng)return a.math > b.math;
    else if(a.kor == b.kor)return a.eng < b.eng;
    else return a.kor > b.kor;
}

int main()
{
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::cin >> N;

    for(int i = 0; i < N; i++)
    {
        std::string name;
        int kor;
        int eng;
        int math;
        std::cin >> name >> kor >> eng >> math;
        Student tmp;
        tmp.kor = kor;
        tmp.eng = eng;
        tmp.name = name;
        tmp.math = math;
        vec.push_back(tmp);
    }

    std::sort(vec.begin(),vec.end(),cmp);

    for(auto data : vec)
    {
        std::cout << data.name << "\n";
    }


}