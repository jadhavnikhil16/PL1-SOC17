#include <iostream>

using namespace std;

class Node {

    public:

    int data;

    Node* next;

    Node(int d):data(d),next(nullptr) {

    }

};

class LinkedList {

    Node* head=nullptr;

    public:

    LinkedList& append(int value) {

        Node* n=new Node(value);

        if(!head) head=n;

        else {

            Node* p=head;

            while(p->next)p=p->next;

            p->next=n;

        }

        return *this;

    }

    void display()const {

        for(Node* p=head;p;p=p->next) cout<<p->data<<" ";

        cout<<'\n';

    }

    ~LinkedList() {

        while(head) {

            Node* t=head;

            head=head->next;

            delete t;

        }

    }

};

int main() {

    LinkedList list;

    list.append(10).append(20).append(30);

    list.display();

}
