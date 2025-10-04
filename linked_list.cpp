#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node*next;

Node(int value){
    data=value;
    next=NULL;
}
};
int main(){
    Node*head=new Node(1);
    cout<<head->data<<"->"<<endl;
    Node*head2=new Node(2);
    cout<<head2->data<<"->"<<endl;

    head ->next=head2;

    cout<<head->data<<"->"<<head->next->data<<endl;

    return 0;
}