#include <iostream>
using namespace std;

// class node {
//     public:
//     int data;
//     node* next;
//     node(int val){
//         data = val;
//         next = NULL;
//     }
// };

// class cc {
//     node* head;
//     node* tail;
//     public:
//     cc(){
//         head = tail = NULL;
//     }

//     void ih(int val){
//         node* nv = new node(val);
//         if(tail == NULL){
//             head =  tail = nv;
//             tail->next  = head;
//         }else {
//             nv->next  = head;
//             head = nv;
//             tail->next = head;
//         }
//     }

//     void pr(){
//         node* tmp = head->next;
//         cout<<head->data<<"->";
//         while(tmp != head){
//             cout<<tmp->data<<"->";
//             tmp = tmp->next;
//         }
//         cout<<tmp->data;
//         cout<<endl;
//     }
// };

class node
{
    public:
    int val;
    node *next;

    node(int data)
    {
        this->val = data;
        this->next = NULL;
    }
};

class cc
{
    node *head;
    node *tail;

public:
    cc()
    {
        head = tail = NULL;
    }
    void insert_head(int data){
        node* nv = new node(data);
        if(head == NULL){
            head = tail = nv;
            tail->next = head;
        } else {
            nv->next = head;
            head = nv;
            tail->next = head;
        }
    }

    void insert_tail(int data){
        node* nv =  new node(data);
        if(head == NULL){
            head = tail = nv;
            tail->next = head;
        }else {
            tail->next = nv;
            nv->next = head;
            tail = nv;
        }
    }

    void delete_head(){
        if(head == NULL) return;
        else if(head ==  tail){
            delete head;
            head =  tail = NULL;
        }
        else{ 
            node* tmp = head;
            head =  head->next;
            tail->next = head;
            tmp->next = NULL;
            delete tmp;
        }

    }

    void delete_tail(){
        if(head == NULL) return;
        else if(head == tail){
            delete head;
            head = tail = NULL;
        }else {
            node* st = tail; // we need to store the tail value
            node* tmp = head;
            while(tmp->next != tail){
                tmp = tmp->next;
            }
            tail = tmp;
            tail->next = head;
            st->next = NULL;
            delete st;
        }
    }
    void prc(){

        cout<<head->val<<" ";
        node* tmp = head->next;
        while(tmp != head){
            cout<<tmp->val<<" ";
            tmp = tmp->next;
        }
        cout<<tmp->val<<" ";
        cout<<endl;
    }
};

int main()
{
    // cc ll;
    // ll.ih(323);
    //   ll.ih(23);
    //     ll.ih(12323);
    //       ll.ih(8923);
    //       ll.pr();

    cc ll;
    ll.insert_head(23);
    ll.insert_head(63);
    ll.insert_head(123);
    ll.insert_head(903);
    ll.prc();
    ll.insert_tail(48923);
    ll.prc();
    // ll.delete_head();
    // ll.prc();
    ll.delete_tail();
    ll.prc();


    return 0;
}