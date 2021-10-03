#include<iostream>
#include<map>
#include <string>
#include <vector>

using namespace std;

struct MUSIC{
    int plays;
    int index;
};

vector<string> genres={"classic", "pop", "classic", "classic", "pop"};
vector<int> plays = {500, 600, 150, 800, 2500};
map<string,MUSIC> answer;

int main() 
{
    MUSIC tmp;
    for (int i = 0; i < genres.size(); i++)
    {
        tmp.index = i;
        tmp.plays = plays[i];
        answer.insert({genres[i],tmp});
    }
    
    
    


}