#include <iostream>
#include <list>

using namespace std;


int main() {
    list<int> nums = {21,34,3,2,32,5,4,32,2,1};
    auto it = nums.begin();
    advance(it,2);
    nums.insert(it, 0);

    //Delete
    it = nums.begin();
    advance(it,2);
    nums.erase(it);

    //Print the list
    for(int num :nums){
        cout << num << endl;
    }
    cout << endl;
    return 0;
}