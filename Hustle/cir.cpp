#include<iostream>
using namespace std;

class node {
    public:
    int data;
    node* next;

    node(int val){
        data = val;
        next = NULL;
    }
};

class cc {
    node* head;
    node* tail; 
    public:
    cc(){
        head = tail = NULL;
    }

    void ih(int val){
        node* nv = new node(val);
        if(tail == NULL){
            head =  tail = nv;
            tail->next  = head;
        }else {
            nv->next  = head;
            head = nv;
            tail->next = head;
        }
    }

    void pr(){
        node* tmp = head->next;
        cout<<head->data<<"->";
        while(tmp != head){
            cout<<tmp->data<<"->";
            tmp = tmp->next;
        }
        cout<<tmp->data;
        cout<<endl;
    }

};
int main() {
    cc ll;
    ll.ih(323);
      ll.ih(23);
        ll.ih(12323);
          ll.ih(8923);
          ll.pr();


    return 0;
}