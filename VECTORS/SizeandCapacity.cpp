// #include<iostream>
// #include<vector>
// using namespace std;
// int main() {

// vector<int> v;

//     for(int i = 1; i <= 10; i++) {
//         v.push_back(i);
    
//         cout << "Size: " << v.size()
//              << " Capacity: " << v.capacity() << endl;
//     }

//     cout<<"first element is :"<<v.front()<<endl;
//     cout<<"last element is :"<<v.back()<<endl;
// }



#include<iostream>
#include<vector>
using namespace std;
int main() {
    vector<int>v;
    v.push_back(2);
    v.push_back(3);
    v.push_back(4);
    v.push_back(5);
    v.push_back(6);
    v.emplace_back(7);
    v.pop_back(); 

    for(int val: v){
        cout<<val<<endl;
    }
    cout<<"3rd element of the vector is: "<<v[2]<<endl;
    cout<<"size : "<<v.size()<< " and "<<"capacity : "<<v.capacity()<<endl;
}