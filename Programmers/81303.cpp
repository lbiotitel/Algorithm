#include <string>
#include <vector>
#include <stack>

using namespace std;

struct Node {
    int index;
    Node* prev = nullptr;
    Node* next = nullptr;
};

stack<Node*> deletedNodes;

//결국 직접 끊지 않으면 모든 곳을 다 돌아야하기 때문에 시간초과가 난다.
string solution(int n, int k, vector<string> cmd) {
    vector<Node> v(n);
    for (int i = 0; i < n; i++) {
        v[i].index = i;
        if (i > 0) v[i].prev = &v[i - 1];
        if (i < n - 1) v[i].next = &v[i + 1];
    }

    Node* currentPos = &v[k];

    for (string& s : cmd) {
        if (s[0] == 'U') {
            //substr 할때 매개변수가 하나이면 뒤에 문자 다 파싱
            int cnt = stoi(s.substr(2));
            while (cnt--) currentPos = currentPos->prev;
        } 
        else if (s[0] == 'D') {
            int cnt = stoi(s.substr(2));
            while (cnt--) currentPos = currentPos->next;
        } 
        else if (s[0] == 'C') {
            deletedNodes.push(currentPos);
            //지워야할 노드의 연결을 끊는다
            if (currentPos->prev) currentPos->prev->next = currentPos->next;
            if (currentPos->next) currentPos->next->prev = currentPos->prev;

            if (currentPos->next) currentPos = currentPos->next;
            else currentPos = currentPos->prev;
        } 
        else if (s[0] == 'Z') {
            //지워진 노드한테는 아직 누가 연결되어있는지 저장되어있다.
            Node* target = deletedNodes.top();
            deletedNodes.pop();

            if (target->prev) target->prev->next = target;
            if (target->next) target->next->prev = target;
        }
    }

    string answer(n, 'O');
    //스택에 남아있는 노드들이 삭제된 노드들이다.
    while (!deletedNodes.empty()) {
        answer[deletedNodes.top()->index] = 'X';
        deletedNodes.pop();
    }

    return answer;
}