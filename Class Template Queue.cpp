#include <iostream>

#include <deque>

using namespace std;

template<typename T>class Queue {

    deque<T>q;

    public:void enqueue(T x) {

        q.push_back(x);

    }

    void dequeue() {

        if(!q.empty())q.pop_front();

    }

    T front()const {

        if(q.empty())throw runtime_error("Empty queue");

        return q.front();

    }

};

int main() {

    Queue<int>q;

    q.enqueue(10);

    q.enqueue(20);

    cout<<q.front()<<'\n';

    q.dequeue();

    cout<<q.front()<<'\n';

}
