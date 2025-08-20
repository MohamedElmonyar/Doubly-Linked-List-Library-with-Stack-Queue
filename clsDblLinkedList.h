#pragma once
#include <iostream>
#include "clsDblLinkedList.h"
using namespace std;

template <class T>
class clsDblLinkedList
{

protected:
    int _Size = 0;

public:

    class Node
    {

    public:
        T value;
        Node* next;
        Node* prev;
    };

    Node* head = NULL;

    void InsertAtBeginning(T value)
    {
        Node* newNode = new Node();
        newNode->value = value;
        newNode->next = head;
        newNode->prev = NULL;

        if (head != NULL)
            head->prev = newNode;
        head = newNode;
        _Size++;
    }

    void PrintList()
    {
        Node* Current = head;

        while (Current != NULL)
        {
            cout << Current->value << " ";
            Current = Current->next;
        }
        cout << "\n";

    }

    Node* Find(T Value)
    {
        Node* Current = head;
        while (Current != NULL)
        {
            if (Current->value == Value)
                return Current;
            Current = Current->next;
        }
        return NULL;
    }

    void InsertAfter(Node* current, T value)
    {
        Node* newNode = new Node();
        newNode->value = value;
        newNode->next = current->next;
        newNode->prev = current;

        if (current->next != NULL)
            current->next->prev = newNode;

        current->next = newNode;
        _Size++;
    }

    void InsertAtEnd(T value)
    {
        Node* newNode = new Node();
        newNode->value = value;
        newNode->next = NULL;
        if (head == NULL)
        {
            newNode->prev = NULL;
            head = newNode;
        }
        else
        {
            Node* current = head;
            while (current->next != NULL) 
            {
                current = current->next;
            }
            current->next = newNode;
            newNode->prev = current;
        }
        _Size++;
    }

    void DeleteNode(Node*& NodeToDelete)
    {
        if (head == NULL || NodeToDelete == NULL) {
            return;
        }
        if (head == NodeToDelete) {
            head = NodeToDelete->next;
        }
        if (NodeToDelete->next != NULL) {
            NodeToDelete->next->prev = NodeToDelete->prev;
        }
        if (NodeToDelete->prev != NULL) {
            NodeToDelete->prev->next = NodeToDelete->next;
        }
        _Size--;
        delete NodeToDelete;
    }

    void DeleteFirstNode()
    {
        if (head == NULL)
            return;
        Node* temp = head;
        head = head->next;
        if (head != NULL)
            head->prev = NULL;
        _Size--;
        delete temp;
    }

    void DeleteLastNode()
    {
        if (head == NULL)
            return;
        if (head->next == NULL)
        {
            delete head;
            head = NULL;
            return;
        }
        Node* current = head;
        while (current->next->next != NULL)
            current = current->next;

        Node* temp = current->next;
        current->next = NULL;
        _Size--;
        delete temp;
    }

    int Size()
    {
        return _Size;
    };

    bool IsEmpty()
    {
        return (_Size == 0 ? true : false);
    };

    void Clear()
    {
        while (_Size > 0)
            DeleteFirstNode();
    }

    void Reverse()
    {
        Node* Current = head;
        Node* Temp;
        while (Current != nullptr)
        {
            Temp = Current->prev;
            Current->prev = Current->next;
            Current->next = Temp;
            Current = Current->prev;
        };
        if (Temp != NULL)
            head->prev = Temp;
    };

    Node* GetNode(int Index)
    {
        int Counter = 0;

        if ((Index > _Size - 1) || (Index < 0))
            return NULL;

        Node* Current = head;
        while ((Current != NULL) && (Current->next != NULL))
        {
            if (Counter == Index)
                break;

            Current = Current->next;
            Counter++;
        }
        return Current;
    };

    T GetItem(int Index)
    {
        Node* node = GetNode(Index);

        if (node == NULL)
            return NULL;
        else
            return node->value;
    };

    bool UpdateItem(int Index, T NewValue)
    {
        Node* node = GetNode(Index);
        if (node != NULL)
        {
            node->value = NewValue;
            return true;
        }
        else
            return false;
    };

    bool InsertAfter(int Index, T Value)
    {
        Node* node = GetNode(Index);
        if (node != NULL)
        {
            InsertAfter(node,Value);
            return true;
        }
        else
        return false;
    };


};

