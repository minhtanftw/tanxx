

#include <iostream>











#include<vector>
using namespace std;
int main(){
vector<int> vec = {10,20,30,40,50};
auto lamda = [&vec] (){










	for(int &num:vec) 

		num *= 10; 
return 0;
};

for(int num:vec){
cout << num;
}
return 0;
}


		 
