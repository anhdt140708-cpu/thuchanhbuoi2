#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    float a, b, x;
    cout<<"Nhap a, b: ";
    cin>>a>>b;
    if(a==0){
        if(b==0){
            cout<<"Phuong trinh vo so nghiem"<<endl;
        }
        else{
            cout<<"Phuong trinh vo nghiem"<<endl;
        }
    }
    else{
        x=-b/a;
        cout<<"Phuong trinh co nghiem x bang: "<<x<<endl;
    }
}