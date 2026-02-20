#include <string>
#include <vector>
#include <unordered_map>

using namespace std;

vector<string> solution(vector<string> players, vector<string> callings) {
    unordered_map<string, int> playerToIdx;
    
    for(int i = 0; i < players.size(); i++) {
        playerToIdx[players[i]] = i;
    }
    
    for(string& name : callings) {
        int currentIdx = playerToIdx[name];
        int prevIdx = currentIdx - 1;
        
        string prevPlayer = players[prevIdx];
        
        players[prevIdx] = name;
        players[currentIdx] = prevPlayer;
        
        playerToIdx[name] = prevIdx;
        playerToIdx[prevPlayer] = currentIdx;
    }
    
    return players; 
}