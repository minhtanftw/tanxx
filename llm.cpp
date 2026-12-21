#include <iostream>
#include <list>


using namespace std;

int main() {
    list<int> nums{21,32,2,23,4,34,654,32,21};
    nums.push_front(0);
    nums.pop_back();
    for (int num: nums){
        cout << num << endl;
    }
    return 0;
}