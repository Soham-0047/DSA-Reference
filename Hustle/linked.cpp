#include <iostream>
using namespace std;

class node
{
public:
    int data;
    node *next;
    node *prev;
    node *random;

    node(int val)
    {
        data = val;
        next = NULL;
        prev = NULL;
        random = NULL;
    }
};

class list
{
    node *head;
    node *tail;

public:
    list()
    {
        head = tail = NULL;
    }

    void push_front(int v)
    {
        node *nn = new node(v);
        if (head == NULL)
        {
            head = tail = nn;
            return;
        }
        else
        {
            nn->next = head;
            head = nn;
        }
    }
    void push_back(int v)
    {
        node *nn = new node(v);
        if (head == NULL)
        {
            head = tail = nn;
        }
        else
        {
            tail->next = nn;
            tail = nn;
        }
    }

    void pop_front()
    {
        if (head == NULL)
        {
            return;
        }
        else
        {
            node *tmp = head;
            head = head->next;
            tmp->next = NULL;
            delete tmp;
        }
    }

    void pop_back()
    {
        if (head == NULL)
            return;
        else
        {
            node *tmp = head;
            while (tmp->next->next != NULL)
            {
                tmp = tmp->next;
            }
            delete tail;
            tail = tmp;
            tail->next = NULL;
        }
    }

    void insert_middle(int pos, int val)
    {
        if (pos < 0)
            return;
        else if (pos == 0)
        {
            push_front(val);
        }
        else
        {
            node *n = new node(val);
            node *tmp = head;
            int i = 0;
            while (tmp != NULL && i < pos - 1)
            {
                tmp = tmp->next;
                i++;
            }
            n->next = tmp->next;
            tmp->next = n;
        }
    }

    int search(int k)
    {
        if (head == NULL)
            return 0;
        node *tmp = head;
        int i = 0;
        while (tmp != NULL)
        {
            if (tmp->data == k)
            {
                return i;
            }
            tmp = tmp->next;
            i++;
        }

        return -1;
    }

    bool detectCycle()
    {
        node *fast = head;
        node *slow = head;

        while (fast != slow && fast->next != NULL)
        {
            slow = slow->next;
            fast = fast->next->next;
            if (slow == fast)
                return true;
        }
        return false;
    }

    // duplicate the linked list with random pointers

    // doubly linked list
    void dl_push_front(int val)
    {
        node *dp = new node(val);
        if (head == NULL)
        {
            head = tail = dp;
        }
        else
        {
            dp->next = head;
            head->prev = dp;
            head = dp;
        }
    }
    void dl_push_back(int val)
    {
        node *nd = new node(val);
        if (head == NULL)
        {
            head = tail = nd;
        }
        else
        {
            nd->prev = tail;
            tail->next = nd;
            nd = tail;
        }
    }

    void dl_pop_front()
    {
        if (head == NULL)
            return;
        else
        {
            node *tmp = head;
            head = head->next;
            if (head != NULL)
                head->next = NULL;
            tmp->next = NULL;
            delete tmp;
        }
    }

    void dl_pop_back()
    {
        if (head == NULL)
            return;
        else
        {
            node *tmp = tail;
            tail = tail->prev;
            if (tail != NULL)
                tail->next = NULL;
            tmp->prev = NULL;
            delete tmp;
        }
    }

    void printdl()
    {
        node *tmp = head;
        while (tmp != NULL)
        {
            // cout<< " |"<<tmp->prev<<" | "<<tmp->data<< " | "<<tmp->next<<"| "<< "<=>";
            cout << tmp->data << "<=>";
            tmp = tmp->next;
        }
        cout << endl;
    }

    void print()
    {
        node *tmp = head;
        while (tmp != NULL)
        {
            cout << tmp->data << " ";
            tmp = tmp->next;
        }
        // cout<<"\n"<<tail->data<<endl;
        cout << "\n"
             << endl;
    }
};


int main()
{
    list ll;
    // ll.push_front(34);
    // ll.push_front(324);
    // ll.push_front(134);
    // ll.push_front(434);
    // ll.push_back(3232);
    // ll.print();
    // ll.pop_front();
    // ll.print();
    // ll.pop_back();
    // ll.insert_middle(3,4500);
    // ll.print();

    // int b =ll.search(134);
    // cout<<ll.search(4500)<<endl;
    ll.dl_push_front(14);
    ll.dl_push_front(54);
    ll.dl_push_front(884);
    ll.dl_push_front(314);
    ll.printdl();

    ll.dl_push_back(42698293);
    ll.printdl();

    // ll.dl_pop_front();
    // ll.printdl();

     ll.dl_pop_back();
    ll.printdl();
}