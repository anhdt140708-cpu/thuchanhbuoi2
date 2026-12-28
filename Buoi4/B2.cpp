#include<iostream>
using namespace std;
void menu(){
    cout<<"\n-----MENU----\n";
    cout<<"1. Tong\n";
    cout<<"2. Hieu\n";
    cout<<"3. Tich\n";
    cout<<"4. Thuong\n";
    cout<<"0. Thoat\n";
    cout<<"-------------\n";
}
float tong(float a, float b){
    return a+b;
}
float hieu(float a, float b){
    return a-b;
}
float tich(float a, float b){
    return a*b;
}
float thuong(float a, float b){
    return a/b;
}
int main(){
    float a, b;
    int chon;
    cout<<"Nhap 2 so nguyen: ";
    cin>>a>>b;
    while(true){
        menu();
        cout<<"Nhap lua chon cua ban: ";
        cin>>chon;
        switch(chon){
            case 1:
                cout<<"Tong la: "<<tong(a,b);
                break;
            case 2:
                cout<<"Hieu la: "<<hieu(a,b);
                break;
            case 3:
                cout<<"Tich la: "<<tich(a,b);
                break;
            case 4:
                cout<<"Thuong la: "<<thuong(a,b);
                break;
            case 0:
                cout<<"Thoat\n";
                exit(0);
            default:
                cout<<"Lua chon khong hop le! Moi nhap lai\n";
        }
    }
}