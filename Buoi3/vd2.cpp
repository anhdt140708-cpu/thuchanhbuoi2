#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    float diem;
    cout<<"Nhap diem: ";
    cin>>diem;
    if(diem>=8){
        cout<<"Xep loai gioi"<<endl;
    }
    else if(diem>=7 && diem<8){
        cout<<"Xep loai kha"<<endl;
    }
    else{
        cout<<"Xep loai TB"<<endl;
    }
}