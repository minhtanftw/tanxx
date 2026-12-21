#include <iostream>
#include <list>

using namespace std;


int main(){
    list<int> nums = {1,2,3,4,4,3,34,3};
    for (auto it = nums.begin(); it!= nums.end();it++){
        cout << *it << " " << endl;
    }
    cout << endl;
}