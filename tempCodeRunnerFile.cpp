#include<iostream>
#include<vector>
using namespace std;
int main(){
    //vectors are used for dynamic array
    vector<int>vec;
    vec.push_back(1);
    vec.push_back(2);
    vec.push_back(3);
    cout<<vec.size();
    cout<<vec.capacity();
    return 0;
}