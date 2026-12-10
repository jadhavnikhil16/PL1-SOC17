#include <iostream>

#include <vector>

using namespace std;

template<typename T> class Stack {

    vector<T> data;

    public:void push(T x) {

        data.push_back(x);

    }

    void pop() {

        if(!data.empty())data.pop_back();

    }

    T top()const {

        if(data.empty())throw runtime_error("Stack is empty");

        return data.back();

    }

    bool empty()const {

        return data.empty();

    }

};

int main() {

    Stack<int>s;

    s.push(10);

    s.push(20);

    cout<<s.top()<<'\n';

    s.pop();

    cout<<s.top()<<'\n';

}
