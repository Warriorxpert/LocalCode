#include<iostream>
using namespace std;
void print(){
    cout<<"The above numbers are printing through for loop";
}
int main(){
    for(int i=0;i<5;i++){
        cout<<i<<" ";
    }
    cout<<"Button";
    print();
    return 0;
}