#include<iostream>
using namespace std;

#define STUDENT_COUNT 30
int students[31];

int main()
{

    for(int i = 1; i <= STUDENT_COUNT - 2; i++)
    {
        int input; cin >> input;
        students[input]++;
    }

    for(int i = 1; i <= STUDENT_COUNT; i++)
        if(students[i] == 0)
            cout << i << "\n";

}