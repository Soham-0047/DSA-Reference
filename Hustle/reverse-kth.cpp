#include <iostream>
using namespace std;

class node
{
public:
    node *next;
    node *prev;
    int val;

    node(int data)
    {
        val = data;
        next = NULL;
    }
};

class ll
{
    node *head;
    node *tail;

public:
    ll()
    {
        head = tail = NULL;
    }
    node *reverse()
    {
        if (head == NULL)
            return head;

        node *nxt = NULL;
        node *prev = NULL;
        node *curr = head;

        while (curr != NULL)
        {
            nxt = curr->next;
            curr->next = prev;
            prev = curr;
            curr = nxt;
        }
        return prev;
    }

    node *kthnode(node* tmp, int k)
    {
        while (tmp != NULL && k >= 0)
        {
            tmp = tmp->next;
            k--;
        }
        return tmp;
    }

    node *revK(int k)
    {
        node *tmp = head;
        node *prev = NULL;

        while(tmp != NULL){
            node* kth = kthnode(tmp, k);
            if(kth == NULL){

                break;
            }
            node* next = tmp->next;
            
        }
    }

    void push_front(int data)
    {
        node *nv = new node(data);
        if (head == NULL)
        {
            head = nv;
        }
        else
        {
            nv->next = head;
            head = nv;
        }
    }

    void printl()
    {
        node *tmp = head;
        while (tmp != NULL)
        {
            cout << tmp->val << " ";
            tmp = tmp->next;
        }
        cout << endl;
    }
};

int main()
{
    ll l;
    l.push_front(23);
    l.push_front(433);
    l.push_front(908);
    l.push_front(122);
    l.push_front(6765);

    l.printl();

    return 0;
}