#include <iostream>
#include <vector>
using namespace std;

int main(  ){	vector<int> vec1 ={10,210,32,432};
        vector<int> vec2 = {1,2,3,5,6,7};
        auto lamda = [&vec1, vec2]() {
                     for(int &num: vec1){
                     num *=12;
                       };



                      for(int num :vec2){
                    cout << num *10 << endl;
                   }
};

cout << "vector1 : " <<endl;
lamda();

for (int num:vec1) cout << num << endl;
cout << "num vector2 " << endl;
for(int num2:vec2) cout << num2 << endl;
return 0;
}
 
              
