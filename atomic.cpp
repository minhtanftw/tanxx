#include <iostream>
#include <atomic>
#include <thread>

using namespace std;
atomic<int> counter = 0;
void increase(){
    for(int i =0; i <10000; i++){
        counter ++;
    }
}

int main(){
    thread t1(increase);
    thread t2(increase);

    t1.join();
    t2.join();

    cout << counter << endl;
    return 0;

}