#include <iostream>
using namespace std;

struct linkedList{
    int data;
    int *node;
};

int main(){

    struct linkedList *node;
    node->data = 200;
    cout<<node->data<<endl;

    return 0;
}