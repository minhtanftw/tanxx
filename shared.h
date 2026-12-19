#define BUFF_MAX 25
struct shared_data{
    int buff[BUFF_MAX];
    volatile int free_index;
    volatile int full_index;
};

