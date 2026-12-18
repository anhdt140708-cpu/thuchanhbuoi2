#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    float a, b, T, H, Ti, Th;
    cout<<"Nhap a, b: ";
    cin>>a>>b;
    cout<<"============\n";
    cout<<"1. Tinh tong\n";
    cout<<"2. Tinh hieu\n";
    cout<<"3. Tinh tich\n";
    cout<<"4. Tinh thuong\n";
    cout<<"5. Thoat\n";
    cout<<"============\n";
    int chon;
    cout<<"Nhap lua chon: ";
    cin>>chon;
    switch(chon){
        case 1:
            T=a+b;
            cout<<"Tong la: "<<T;
            break;
        case 2:
            H=a-b;
            cout<<"Hieu la: "<<H;
            break;
        case 3:
            Ti=a*b;
            cout<<"Tich la: "<<Ti;
            break;
        case 4:
                Th=a/b;
                cout<<"Thuong la: "<<Th;
            break;
        case 5:
            cout<<"Thoat khoi chuong trinh";
            exit(0);
        default:
            cout<<"Lua chon khong hop le";
    }
}