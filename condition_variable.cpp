#include <condition_variable>
#include <iostream>
#include <mutex>
#include <thread>

using namespace std;

mutex mtx;
condition_variable cv;


bool data_ready = false;

void producer() {
    this_thread::sleep_for(chrono::seconds(12));
    lock_guard<mutex> lock(mtx);
    data_ready = true;
    cout << "data produced" << endl;
    cv.notify_one();
}
void consumer() {
    unique_lock<mutex> lock(mtx);
    cv.wait(lock,[] {return data_ready;});
    cout << "data consumed " << endl;

}

int main() {
    thread consumer_thread(consumer);
    thread producer_thread(producer);
    consumer_thread.join();
    producer_thread.join();
    return 0;
}