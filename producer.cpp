/*
#include <iostream>
#include <sys/ipc.h>
#include <sys/shm.h>
#include <unistd.h>
#include <cstring>
#include "shared.h"

using namespace std;

int main() {
    key_t key = ftok("shmfile", 65);
    int shmid = shmget(key,sizeof(shared_data),0666| IPC_CREAT);
    shared_data *data= (shared_data *)shmat(shmid, nullptr,0);
    //memset(data->buff, 0, sizeof(data->buff));
    data->free_index = 0;
    data->full_index = 0;
    for(int i = 1; i <=10; i++){
        while((data->free_index +1) % BUFF_MAX == data->full_index);
        
        data->buff[data->free_index] = i;
        cout << "Produced "<< i << endl;
        data->free_index = (data->free_index +1) % BUFF_MAX;
        sleep(1);
    }
    shmdt(data);
    return 0;
    
}*/

#include <iostream>
#include <sys/ipc.h>
#include <sys/shm.h>
#include <unistd.h>
#include "shared.h"
using namespace std;

int main() {
    key_t key = ftok("shmfile", 65);
    int shmid = shmget(key, sizeof(shared_data), 0666 | IPC_CREAT);
    shared_data *data = (shared_data *)shmat(shmid, nullptr, 0);

    data->free_index = 0;
    data->full_index = 0;

    for (int i = 1; i <= 10; i++) {
        // wait while the buffer is full
        while ((data->free_index + 1) % BUFF_MAX == data->full_index);

        data->buff[data->free_index] = i;
        cout << "Produced: " << i << endl;
        data->free_index = (data->free_index + 1) % BUFF_MAX;
        sleep(1);
    }

    shmdt(data);
    return 0;
}