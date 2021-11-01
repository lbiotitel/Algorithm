#include<iostream>
#include<deque>

class Node {
public:
    int data;
    Node* next;
    Node* pre;
};


class Deque {

private:
    Node* head = nullptr;
    Node* rear = nullptr;
    int size1 = 0;

public:

    Deque() {
        size1 = 0;
    }

    int size()
    {
        return this->size1;
    }

    bool empty()
    {
        if (this->size1 == 0)return true;
        return false;
    }

    void push_front(int data)
    {
        if (this->size1 == 0)
        {
            Node* node = new Node();
            node->data = data;

            head = node;
            rear = node;
        }
        else
        {
            Node* node = new Node();
            node->data = data;

            Node* tmp = head;
            head->pre = node;
            node->next = tmp;
            head = node;
        }
        size1++;
    }


    void push_back(int data)
    {
        if (this->size1 == 0)
        {
            Node* node = new Node();
            node->data = data;

            head = node;
            rear = node;
        }
        else
        {
            Node* node = new Node();
            node->data = data;

            Node* tmp = rear;
            rear->next = node;
            node->pre = tmp;
            rear = node;
        }
        size1++;
    }

    int pop_back()
    {
        if (this->size1 == 0)return -1;

        Node* tmp = rear;
        int data = tmp->data;
        rear = rear->pre;
        delete tmp;
        size1--;

        return data;
    }

    int pop_front()
    {
        if (this->size1 == 0)return -1;

        Node* tmp = head;
        int data = tmp->data;
        head = head->next;
        delete tmp;
        size1--;

        return data;
    }

    int front()
    {
        if (this->size1 == 0)return -1;
        
        return head->data;
    }

    int back()
    {   
        if (this->size1 == 0)return -1;
        return rear->data;
    }

    int operator[](int index)
    {
        Node* tmp = head;
        int count = 0;
        while (true)
        {
            if (index == count)
            {
                return tmp->data;
            }
            tmp = tmp->next;
            count++;
        }
    }
};


int main()
{
    std::ios::sync_with_stdio(0);
    std::cin.tie(nullptr);
    int N;;
    Deque deque;
    std::cin >> N;

    for (int i = 0; i < N; i++)
    {
        std::string command;
        std::cin >> command;

        if (command == "push_back")
        {
            int number;
            std::cin >> number;
            deque.push_back(number);
        }
        else if (command == "push_front")
        {
            int number;
            std::cin >> number;
            deque.push_front(number);
        }
        else if (command == "front")
        {
            std::cout << deque.front() << "\n";
        }
        else if (command == "back")
        {
            std::cout << deque.back() << "\n";
        }
        else if (command == "size")
        {
            std::cout << deque.size() << "\n";
        }
        else if (command == "pop_back")
        {
            std::cout << deque.pop_back() << "\n";
        }
        else if (command == "pop_front")
        {
            std::cout << deque.pop_front() << "\n";
        }
        else if (command == "empty")
        {
            std::cout << deque.empty() << "\n";
        }
    }
}
