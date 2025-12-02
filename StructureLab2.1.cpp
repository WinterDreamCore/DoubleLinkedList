#include <iostream>
#include "DoubleLinkedList.h"
using namespace std;

void DisplayMenu()
{
    cout << "Select the action you want to do:" << endl;
    cout << "1. Get head of List" << endl;
    cout << "2. Get tail of List" << endl;
    cout << "3. Get element by index" << endl;
    cout << "4. Get element by value" << endl;
    cout << "5. Add element at index" << endl;
    cout << "6. Remove element at index" << endl;
    cout << "7. Remove element by value" << endl;
    cout << "8. Sort List" << endl;
    cout << "9. Clean List" << endl;
    cout << "0. Exit" << endl;
    cout << "Your Input:" << endl;

}
void PrintList(List list)
{
    cout << "[ ";
    for (int i = 0; i < list.GetSize();i++)
    {
        cout << list.GetNodeByIndex(i)->GetData() << ", ";
    }
    cout << " ]";
    cout << endl;

}
int EnterValue(string str)
{
    int index;
    cout << "Enter " << str << ": " << endl;
    cin >> index;
    return index;
}
int main()
{
    List list;
    cout << "Laboratory Work #2 Doubly Linked List" << endl;
    int choice;
    do
    {
        PrintList(list);
        DisplayMenu();
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            cout << "Head of List: " << list.GetHead()->GetData();
            break;
        }
        case 2:
        {
            cout << "Tail of List: " << list.GetTail()->GetData();
            break;
        }
        case 3:
        {
            int index = EnterValue("index");
            if (list.GetNodeByIndex(index) != nullptr)
            {
                cout << "Your Founded Element is: " << list.GetNodeByIndex(index)->GetData() << endl;
            }
            else
            {
                cout << "We dont find Your Element:(" << endl;
            }
            break;
        }
        case 4:
        {
            int value = EnterValue("value");
            if (list.FindNodeByValue(value) != nullptr)
            {
                cout << "Your Founded Element index is: " << list.FindNodeByValue(value)->GetData() << endl;
            }
            else
            {
                cout << "We dont find Your Element:(" << endl;
            }
            break;
        }
        case 5:
        {
            int value = EnterValue("value");
            int index = EnterValue("index");
            Node* node = new Node;
            node->SetData(value);
            bool isAdded = list.AddNode(node, index);
            if (isAdded)
            {
                cout << "Element added" << endl;
            }
            else
            {
                cout << "Element not added";
            }
            break;
        }
        case 6:
        {
            int index = EnterValue("index");
            bool isRemoved = list.RemoveNodeByIndex(index);
            if (isRemoved)
            {
                cout << "Element removed" << endl;
            }
            else
            {
                cout << "Element not removed";
            }
            break;
        }
        case 7:
        {
            int value = EnterValue("value");
            bool isRemoved = list.RemoveNodeByValue(value);
            if (isRemoved)
            {
                cout << "Element removed" << endl;
            }
            else
            {
                cout << "Element not removed";
            }
            break;
        }
        case 8:
        {
            list.Sort();
            cout << "List is sorted";
            break;
        }
        case 9:
        {
            list.Clean();
            cout << "List is clean";
            break;
        }
        case 0:
        {
            cout << "Exit...";
            break;
        }
        default:
            cout << "Wrong Answer";
            break;
        }
    } while (choice != 0);

    return 0;
}