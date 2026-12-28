#include<iostream>
using namespace std;
int tong(int a, int b);//khai báo nguyên mẫu hàm tính tổng
int tich(int a, int b){//khai báo và giải thích hàm tính tích
    return a*b;
}
int hieu(int a, int b){//khai báo và giải thích hàm tính hiệu
    return a-b;
}
int thuong(int a, int b);//khai báo và giải thích hàm tính thương
void nhap(int &a){
    cout<<"Nhap so nguyen: ";
    cin>>a;
}
void hoanvi(int &a, int &b){
    int tg=a;
    a=b;
    b=tg;
}
int main(){
    int x, y, z;
    nhap(x);
    nhap(y);
    nhap(z);
    hoanvi(x,y);
    cout<<"x = "<<x<<endl;
    cout<<"y = "<<y<<endl;
    cout<<"Tong la: "<<tong(x,y)<<endl;
    cout<<"Tich la: "<<tich(x,y)<<endl;
    cout<<"Hieu la: "<<hieu(x,y)<<endl;
    cout<<"Thuong la: "<<thuong(x,y)<<endl;
}
int tong(int a, int b){//định nghĩa hàm tính tổng
    return a+b;
}
int thuong(int a, int b){//định nghĩa hàm tính thương
    return a/b;
}