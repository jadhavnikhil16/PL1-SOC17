#include <iostream>

#include <vector>

using namespace std;

template<typename T>class Stack {

    vector<T>v;

    public:void push(T x) {

        v.push_back(x);

    }

    void pop() {

        if(!v.empty())v.pop_back();

    }

    T peek()const {

        if(v.empty())throw runtime_error("Empty stack");

        return v.back();

    }

};

int main() {

    Stack<string>s;

    s.push("C++");

    s.push("Templates");

    cout<<s.peek()<<'\n';

    s.pop();

    cout<<s.peek()<<'\n';

}
