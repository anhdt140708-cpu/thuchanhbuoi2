#include<iostream>
using namespace std;
int main(){
    int x, tong = 0;
    for(int i=1;i<=3; i++){
        cin>>x;
        tong += x;
    }
    cout<<tong;
    return 0;
}
