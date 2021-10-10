#include<iostream>


class Node {

public:
    int data;
    Node* next = NULL;

public:
    Node(int data)
    {
        this->data = data;
    }
};

class LinkedList {

public:

    Node* head = NULL;
    int size = 0;


    LinkedList() { }
    ~LinkedList() {
        
        for (int i = 0; i < size; i++)
        {
            this->pop(0);
        }

        delete head;
    }

    void insert(int data)
    {
        Node* tmp = new Node(data);

        if (size == 0)
        {
            head = tmp;
            size++;
            return;
        }
        else
        {
            Node* temp = head;
            while (temp->next != NULL)
            {
                temp = temp->next;
            }
            tmp->next = NULL;
            temp->next = tmp;
        }

        size++;
    }

    void pop(int index)
    {
        Node* tmp = head;
        int count = 0;
        if (index == 0)
        {
            head = tmp->next;
            delete tmp;
            size--;
            return;
        }
        else
        {
            while (true)
            {
                if (count == index - 1)break;
                tmp = tmp->next;
                count++;
            }
            Node* remove = tmp->next;
            tmp->next = tmp->next->next;
            delete remove;
            size--;
        }
    }

    int operator[] (const int index) {

        Node* tmp = head;
        int count = 0;
        while (true)
        {
            if (count == index)return tmp->data;
            tmp = tmp->next;
            count++;
        }
    }

    /*int size()
    {
        return size;
    }*/
};


int main()
{

    _CrtSetDbgFlag(_CRTDBG_ALLOC_MEM_DF | _CRTDBG_LEAK_CHECK_DF);

    LinkedList list;
    list.insert(1);
    list.insert(2);
    list.insert(3);

    for (int i = 0; i < list.size; i++)
    {
        std::cout << list[i] << "\n";
    }

    list.pop(2);
    list.insert(4);

    for (int i = 0; i < list.size; i++)
    {
        std::cout << list[i] << "\n";
    }

    return 0;
}