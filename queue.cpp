#include <iostream>
#include <thread>
#include <atomic>

using namespace std;

class lock_and_queue{
    private:
    struct node {
        std::shared_ptr<T> data;
        std::atomic<node*> next;
        node() :next(nullptr) {}
    }
    std::atomic<node*> head;
    std::atomic<node*> tail;
}