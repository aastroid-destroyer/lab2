#include<bits/stdc++.h>

using namespace std;

int countNodes (Node* head)
 {
    int count=0;
    Node* temp=head;
    while(temp!=NULL)
        {
        count++;
        temp=temp->next;
    }
    return count;
}

int main() {
    Node* head=NULL;
    Node* tail=NULL;

    int n,value;
    cin>>n;
    for(int i=0;i<n;i++)
        {
        cin>>value;
        Node* newNode=new Node();
        newNode->data=value;
        newNode->next =NULL;
        if (head ==NULL) {
            head =newNode;
            tail =newNode;
        } else
        {
            tail->next=newNode;
            tail=newNode;
        }
    }

    cout<<countNodes(head);
    return 0;}

