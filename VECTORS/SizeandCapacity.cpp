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



// #include<iostream>
// #include<vector>
// using namespace std;
// int main() {
//     vector<int>v;
//     v.push_back(2);
//     v.push_back(3);
//     v.push_back(4);
//     v.push_back(5);
//     v.push_back(6);
//     v.emplace_back(7);
//     v.pop_back(); 

//     for(int val: v){
//         cout<<val<<endl;
//     }

//     cout<<"3rd element of the vector is: "<<v[2]<< " OR " << v.at(2)<<endl;
//     cout<<"size : "<<v.size()<< " and "<<"capacity : "<<v.capacity()<<endl;
// }




// #include<iostream>
// #include<vector>
// using namespace std;
// int main() {
//     vector<int>v = {18,45,33,63,93};
//     vector<int>v1(8,10);     //vector of size 8 having each element is 10
//     vector<int>v2(v);       //vector 2 having elements of vector1 
 
//     for( int val1 : v ){
//         cout<<val1<<" ";
//     }
//     cout<<endl;
//     for(int val2: v1){
//         cout<<val2<<" ";
//     }
// }




// #include<iostream>
// #include<vector>
// using namespace std;
// int main() {
//     vector<int>v = {7,18,33,45,63,93};
//     // v.erase(v.begin());                      //ERASE FUN CHANGE the SIZE of vector NOT THE CAPACITY of vector
//     // v.erase(v.begin()+2);
//     v.erase(v.begin(), v.begin()+3);

//     for( int val: v){
//         cout<<val<<" ";
//     }  
// }



