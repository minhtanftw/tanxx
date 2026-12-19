
#include <iostream>
#include <sys/ipc.h>
#include <sys/shm.h>
#include <unistd.h>
#include "shared.h"

using namespace std;

int main(){
    key_t key = ftok("shmfile", 65);
    int shmid = shmget(key, sizeof(shared_data), 0666);
    shared_data *data = (shared_data*) shmat(shmid, nullptr,0);
    for(int i = 1; i <= 10; i++){
        while(data->free_index == data->full_index);
        int item = data->buff[data->full_index];
        
        cout << "consume " << item << endl;
        data->full_index = (data->full_index +1) %BUFF_MAX;

        sleep(1);
        
    }
    shmdt(data);
    shmctl(shmid, IPC_RMID, nullptr);
    return 0;
}

/*
#include <iostream>
#include <sys/ipc.h>
#include <sys/shm.h>
#include <unistd.h>
#include "shared.h"
using namespace std;

int main() {
    key_t key = ftok("shmfile", 65);
    int shmid = shmget(key, sizeof(shared_data), 0666);
    shared_data *data = (shared_data *)shmat(shmid, nullptr, 0);

    for (int i = 1; i <= 10; i++) {
        // wait while the buffer is empty
        while (data->free_index == data->full_index);

        int item = data->buff[data->full_index];
        cout << "Consumed: " << item << endl;
        data->full_index = (data->full_index + 1) % BUFF_MAX;
        sleep(1);
    }

    shmdt(data);
    shmctl(shmid, IPC_RMID, nullptr);   // remove the segment
    return 0;
}
*/