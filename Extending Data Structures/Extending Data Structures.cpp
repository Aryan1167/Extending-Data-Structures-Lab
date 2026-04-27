// Extending Data Structures.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <vector>
#include <cassert>
using namespace std;

template <typename T>
class Queue {
private:
    vector<T> v;

public:
    void push(T x) {
        v.push_back(x);
    }

    T pop() {
        assert(v.size() > 0);
        T val = v[0];
        v.erase(v.begin());
        return val;
    }
};

template <typename T>
class Quack {
private:
    vector<T> v;

public:
    void push_front(T x) {
        v.insert(v.begin(), x);
    }

    void push_back(T x) {
        v.push_back(x);
    }

    T pop_front() {
        assert(v.size() > 0);
        T val = v[0];
        v.erase(v.begin());
        return val;
    }

    T pop_back() {
        assert(v.size() > 0);
        T val = v.back();
        v.pop_back();
        return val;
    }
};

int main() {
    Queue<int> q;
    q.push(1);
    q.push(2);
    q.push(3);

    assert(q.pop() == 1);
    assert(q.pop() == 2);
    assert(q.pop() == 3);

    Quack<int> d;
    d.push_back(10);
    d.push_front(5);
    d.push_back(20);

    assert(d.pop_front() == 5);
    assert(d.pop_back() == 20);
    assert(d.pop_front() == 10);

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
