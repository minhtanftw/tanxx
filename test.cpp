#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int binarySearch(vector<int> &a, int target){
    int lo = 0;
    int hi = a.size() -1;
    while(lo <= hi){
        int mid = lo + (hi - lo) /2;
        if (a[mid] == target) return mid;
        if (a[mid] < target) lo = mid +1;
        else hi = mid -1;
    }
    return -1;
}

int main() {
    vector<int> a =  {1,3,5,21,9,11,13,3,-21, 223,-2};
    sort(a.begin(), a.end());
    cout << binarySearch(a,9) << endl;
    cout << binarySearch(a,-21) << endl;
    return 0;
}