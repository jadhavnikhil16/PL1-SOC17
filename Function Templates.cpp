#include <iostream>

#include <typeinfo>

using namespace std;

template<typename T> T findMax(T a,T b) {

    return a>b?a:b;

}

template<typename T> T findMin(T a,T b) {

    return a<b?a:b;

}

template<typename T> void swapValues(T& a,T& b) {

    T t=a;

    a=b;

    b=t;

}

template<typename T> T findMax3(T a,T b,T c) {

    return findMax(findMax(a,b),c);

}

template<typename T> T findMin3(T a,T b,T c) {

    return findMin(findMin(a,b),c);

}

template<typename T,typename U> void displayComparison(T a,U b) {

    cout<<"Comparing "<<a<<" and "<<b<<"\nMax: "<<(a>b?a:b)<<"\nMin: "<<(a<b?a:b)<<'\n';

}

int main() {

    int a=10,b=20;

    cout<<"Max: "<<findMax(a,b)<<"\nMin: "<<findMin(a,b)<<'\n';

    swapValues(a,b);

    cout<<"After swap: "<<a<<", "<<b<<'\n';

    double x=3.14,y=2.71,z=4.2;

    cout<<"Max of three: "<<findMax3(x,y,z)<<"\nMin of three: "<<findMin3(x,y,z)<<'\n';

    displayComparison(10,3.14);

    displayComparison('B',65);

}
