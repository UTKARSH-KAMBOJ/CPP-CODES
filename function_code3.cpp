#include<iostream>
using namespace std;
bool isEven(int a){

    if(a%2==0){
        return true;
    }
    else{
        return false;
    }
}
int main(){
    int num=isEven(34);
    cout<<num;
    return 0;
}
