#include <iostream>

#include <queue>

using namespace std;

template<typename T> class Queue {

    queue<T> q;

    public:void push(const T&x) {

        q.push(x);

    }

    void pop() {

        if(!q.empty())q.pop();

    }

    const T& front()const {

        if(q.empty())throw runtime_error("Queue is empty");

        return q.front();

    }

    bool empty()const {

        return q.empty();

    }

};

int main() {

    Queue<string>q;

    q.push("First");

    q.push("Second");

    cout<<q.front()<<'\n';

    q.pop();

    cout<<q.front()<<'\n';

}
