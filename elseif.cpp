#include<iostream>
using namespace std;

int main() {
    int marks;
    cin>>marks;
    cout<<"Entered Marks:"<<marks<<endl;

    if(marks>=80) {cout<<"Your Grade is A"<<endl;}
    else if(marks>60 && marks<=79)  {cout<<"Your Grade is B"<<endl;}
    else if(marks>50 && marks<=59)  {cout<<"Your Grade is C"<<endl;}
    else if(marks>45 && marks<=49)  {cout<<"Your Grade is D"<<endl;}
    else if(marks>25 && marks<=49)  {cout<<"Your Grade is E"<<endl;}
    else if(marks>10 && marks<=25)  {cout<<"Your Grade is F"<<endl;}

    else{
        cout<<"student is not ours";
    }
}
