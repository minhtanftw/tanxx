#include <iostream>
#include <thread>
#include <unistd.h>
#include <sys/wait.h>

using namespace std;

void threadTask(int id){
    for (int i = 1; i  < 5 ;i ++){
        cout << "PID : " << getpid()
            << " |Thread" << id
            << " | Step :" << i << endl;
        
    }
    sleep(1);
}


void processTask(int id){
    thread t1(threadTask,1);
    thread t2(threadTask,2);
    t1.join();
    t2.join();
    cout << " Process " << id << "Finished" << endl;
}

int main(){
    pid_t p1 = fork();
    if (p1 == 0){
        processTask(1);
        return 0;
    }

    if (p1 < 0){
        cerr <<" Forked failed  " << endl;
        return 1;
    }

    pid_t p2 = fork();
    if( p2 ==0){
        processTask(2);
        return 1;
    }
    if (p2 < 0){
        cerr <<"Fork failed " << endl;
        waitpid(p1, nullptr, 0);
    }

    waitpid(p1, nullptr,0);
    waitpid(p2, nullptr,0);

    cout << "All completed" << endl;
    return 0;

}
