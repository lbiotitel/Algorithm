#include<iostream>
#include<vector>
#include<string>
using namespace std;


int N;
int aTeam = 0;
int bTeam = 0;
int aTime = 0;
int bTime = 0;

vector<pair<int,int>> vec;

int stringToInt(const string& str)
{
    int mid = str.find(":");
    string min = str.substr(0,mid);
    string sec = str.substr(mid + 1,str.size());

    int t = stoi(min) * 60 + stoi(sec);

    return t;
}

void input()
{
    cin >> N;
    for(int i = 0; i < N; i++)
    {
        int who; string t;
        cin >> who >> t;
        int it = stringToInt(t);
        vec.push_back({who,it});
    }
}

void solve()
{
    int prevTime = 0;
    for(int i = 0; i < vec.size(); i++)
    {
        if(aTeam > bTeam)
        {
            aTime += vec[i].second - prevTime;
        }else if(aTeam < bTeam)
        {   
            bTime += vec[i].second - prevTime;        
        }

        prevTime = vec[i].second;

        if(vec[i].first == 1)
            aTeam++;
        else bTeam++;
    }

    if(aTeam > bTeam)
    {
        aTime += 48*60 - prevTime;
    }else if(aTeam < bTeam)
    {   
        bTime += 48*60 - prevTime;
    }
}

string intToString(int input)
{
    int Min = input / 60;
    int Sec = input % 60;

    string minStr;
    minStr = to_string(Min);
    string secStr;
    secStr = to_string(Sec);
    
    if(minStr.size() == 1)minStr = "0" + minStr;
    if(secStr.size() == 1)secStr = "0" + secStr;

    return minStr + ":" + secStr;
}

int main()
{
    input();
    solve();
    cout << intToString(aTime) << "\n";
    cout << intToString(bTime);
}