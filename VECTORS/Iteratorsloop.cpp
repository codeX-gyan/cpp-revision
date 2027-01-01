// #include<iostream>
// #include<vector>
// using namespace std;
// int main() {
//     vector<int> vec = {2,3,4,5,6,7};

//     vector<int>::iterator itr;      //with the help of iterators we are able to access the direct memoary allocation of the element 
//     for( itr = vec.begin() ; itr != vec.end() ; itr++){
//         cout<<*(itr)<<" ";
//     }
// }




#include<iostream>
#include<vector>
using namespace std;
int main() {
    vector<int> vec = {2,3,4,5,6,7};
    vector<int>::iterator itr;

    for( auto itr = vec.rbegin() ; itr != vec.rend() ; itr++){
        cout<<*(itr)<<" ";
    }

}