#include <iostream>
using namespace std;

struct node
{
    int data;
    node *next;
};

void traversal(node *start)
{
    while (start != nullptr)
    {
        cout << "Element " << start->data << " \n";
        start = start->next;
    }
}

void insertBegining(node *&head, int data)
{
    node *newNode = new node;
    newNode->data = data;
    newNode->next = head;
    head = newNode;
    cout << "Inserting successful\n";
}

void insertLast(node * head,int data){
    while(head!=NULL){
        if(head->next == NULL){
            node * newNode;
            newNode = (node *)malloc(sizeof(node));
            newNode->data = data;
            newNode->next = NULL;
            head->next = newNode;
            break;
        }
        head = head->next;
    }
}

void deleteNode(node * head,int index){
    int i = 0;
    node * prev;
    if (index == 0){
        prev = head;
        head = head->next;
        free(prev);
        return;
    }
    while (head != nullptr)
    {
        if (index-1 == i)
        {
            prev = head;
        }
        else if(index == i){
            if(head->next == NULL){
                delete head;
                prev->next = NULL;
                break;
            }
            else{
                prev->next = head->next;
                delete head;
                break;
            }
        }
        head = head->next;
        i++;
    }
}

void editNodeData(node *start, int index, int data)
{
    int i = 0;
    while (start != nullptr)
    {
        if (index == i)
        {
            start->data = data;
            break;
        }
        start = start->next;
        i++;
    }
}

void insertInBetween(node *start, int index, int data)
{
    int i = 0;
    node *prev = nullptr;
    while (start != nullptr)
    {   
        if (index == i)
        {
            node * newNode;
            newNode = (node *)malloc(sizeof(node));
            newNode->next = start;
            newNode->data = data;
            prev->next = newNode;
        }
        else if(index-1 == i){
            prev = start;
        }
        start = start->next;
        i++;
    }
}

int main()
{
    node *head = nullptr;

    int command = 0;

    while (true)
    {
        cout << "Enter the command to execute:\n";
        cout << "1: Traverse\n2: Insert at beginning\n3: Edit node data\n4: Insert in between \n5: Insert in the end \n6: Delete Node \n-1: Exit\n";
        cin >> command;
        switch (command)
        {
        case 1:
        {
            traversal(head);
            break;
        }
        case 2:
        {
            int value;
            cout << "Enter the value of the new start node\n";
            cin >> value;
            insertBegining(head, value);
            break;
        }
        case 3:
        {
            int index, value;
            cout << "Enter the index of the element \n";
            cin >> index;
            cout << "Enter the value for that index\n";
            cin >> value;
            editNodeData(head, index, value);
            break;
        }
        case 4:{
            int value,index;
            cout<<"Enter the index to insert\n";
            cin>>index;
            cout<<"Enter the value of the node\n";
            cin>>value;
            insertInBetween(head,index,value);
            break;
        }
        case 5:{
            int value;
            cout<<"Enter the value of the last node\n";
            cin>>value;
            insertLast(head,value);
            break;
        }
        case 6:{
            int index;
            cout<<"Enter the index to delete the node";
            cin>>index;
            deleteNode(head,index);
            break;
        }
        case -1:
            return 0;
        default:
            cout << "Invalid command\n";
        }
    }
}