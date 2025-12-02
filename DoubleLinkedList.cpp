#include "DoubleLinkedList.h"

List::List()
{
    _head = nullptr;

    _tail = nullptr;

    _size = 0;
}

Node* List::GetHead()
{
    return _head;
}

Node* List::GetTail()
{
    return _tail;
}
int List::GetSize()
{
    return _size;
}
Node* List::GetNodeByIndex(int index)
{
    if (index < 0 || index >= _size)
    {
        return nullptr;
    }

    Node* current = _head;
    for (int i = 0; i < index && current != nullptr; i++)
    {
        current = current->GetNextNode();
    }
    return current;
}
Node* List::FindNodeByValue(int value)
{
    Node* current = _head;
    for (int i = 0; i < _size && current != nullptr; i++)
    {
        if (current->GetData() == value)
        {
            return current;
        }
        current = current->GetNextNode();
    }
    return nullptr;
}
bool List::AddNode(Node* node, int index)
{
    if (index < 0 || index > _size)
    {
        return false;
    }

    if (index == 0)
    {
        node->SetNextNode(_head);
        node->SetPreviousNode(nullptr);

        if (_head != nullptr)
            _head->SetPreviousNode(node);
        _head = node;

        if (_tail == nullptr) 
            _tail = node;
    }
    else if (index == _size)
    {

        node->SetPreviousNode(_tail);
        node->SetNextNode(nullptr);

        if (_tail != nullptr)
            _tail->SetNextNode(node);
        _tail = node;

        if (_head == nullptr) 
            _head = node;
    }
    else
    {
        Node* prevNode = GetNodeByIndex(index - 1);
        Node* nextNode = prevNode->GetNextNode();

        node->SetPreviousNode(prevNode);
        node->SetNextNode(nextNode);
        prevNode->SetNextNode(node);
        nextNode->SetPreviousNode(node);
    }
    _size++;
    return true;
}

bool List::RemoveNodeByIndex(int index)
{
    if (index < 0 || index >= _size)
    {
        return false;
    }

    Node* nodeToRemove = GetNodeByIndex(index);
    if (nodeToRemove == nullptr)
    {
        return false;
    }

    if (index == 0)
    {
        _head = nodeToRemove->GetNextNode();
        _head->SetPreviousNode(nullptr);
    }
    else if (index == _size - 1)
    {
        _tail = nodeToRemove->GetPreviousNode();
        _tail->SetNextNode(nullptr);
    }
    else
    {
        
        Node* prevNode = nodeToRemove->GetPreviousNode();
        Node* nextNode = nodeToRemove->GetNextNode();
        prevNode->SetNextNode(nextNode);
        nextNode->SetPreviousNode(prevNode);
    }
    delete nodeToRemove;
    _size--;
    return true;
}
bool List::RemoveNodeByValue(int value)
{
    Node* nodeToRemove = FindNodeByValue(value);
    if (nodeToRemove == nullptr)
    {
        return false;
    }

    if (nodeToRemove->GetPreviousNode() == nullptr)
    {
        _head = nodeToRemove->GetNextNode();
        _head->SetPreviousNode(nullptr);
    }
    else if (nodeToRemove->GetNextNode() == nullptr)
    {
        _tail = nodeToRemove->GetPreviousNode();
        _tail->SetNextNode(nullptr);
    }
    else
    {
        Node* prevNode = nodeToRemove->GetPreviousNode();
        Node* nextNode = nodeToRemove->GetNextNode();
        prevNode->SetNextNode(nextNode);
        nextNode->SetPreviousNode(prevNode);
    }
    delete nodeToRemove;
    _size--;
    return true;
}
void List::Sort()
{
    if (_size <= 1)
    {
        return;
    }

    bool swapped;
    do {
        swapped = false;
        Node* current = _head;

        while (current != nullptr && current->GetNextNode() != nullptr) {
            if (current->GetData() > current->GetNextNode()->GetData()) {
                int temp = current->GetData();
                current->SetData(current->GetNextNode()->GetData());
                current->GetNextNode()->SetData(temp);
                swapped = true;
            }
            current = current->GetNextNode();
        }
    } while (swapped);
}
void List::Clean()
{
    Node* current = _head;
    while (current != nullptr)
    {
        Node* next = current->GetNextNode();
        delete current;
        current = next;
    }
    _head = nullptr;
    _tail = nullptr;
    _size = 0;
}