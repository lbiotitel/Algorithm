#include<iostream>
#include<vector>

class Queue{

    private:
        std::vector<int> vec;
        int start = 0;
        int end = 0;

    public:

        void push(int data)
        {
            vec.push_back(data);
            end++;
        }

        int pop()
        {
            if(end - start <= 0)return -1;
            int tmp = vec[start];
            start++;
            return tmp;
        }

        int size()
        {
            if(end - start <= 0)return 0;
            return end - start;
        }

        int empty()
        {
            if(end - start <= 0)return 1;
            else return 0;
        }

        int front()
        {
            if(end - start <= 0)return -1;
            int tmp = vec[start];
            return tmp;
        }

        int back()
        {
            if(end - start <= 0)return -1;
            int tmp = vec[end-1];
            return tmp;
        }
};

int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);
    std::cout.tie(nullptr);

    int N;
    std::cin>> N;
    Queue queue;

    for (int i = 0; i < N; i++)
    {
        std::string input;
        std::cin >> input;

        if(input == "push")
        {
            int number;
            std::cin >> number;
            queue.push(number);
        }else if(input == "front")
        {
            std::cout << queue.front() << "\n";
        }else if(input == "back")
        {
            std::cout << queue.back() << "\n";
        }else if(input == "size")
        {
            std::cout << queue.size() << "\n";
        }else if(input == "pop")
        {
            std::cout << queue.pop() << "\n";
        }else if(input == "empty")
        {
            std::cout << queue.empty() << "\n";
        }
    }
    
}