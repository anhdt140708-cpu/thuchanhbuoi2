#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    int h, lx, tong;
    cout<<"=========\n";
    cout<<"1. Tinh phi\n";
    cout<<"0. Thoat\n";
    cout<<"=========\n";
    int chon;
    cout<<"Nhap lua chon: ";
    cin>>chon;
    switch(chon){
        case 1:
            cout<<"Nhap so gio: ";
            cin>>h;
            if(h<0||h>24){
                cout<<"So gio khong hop le";
            }
            else{
                cout<<"1. Xe may\n";
                cout<<"2. O to\n";
                cout<<"Nhap loai xe: ";
                cin>>lx;
                if(lx==1){
                    tong=5000*h;
                    cout<<"Tong tien la: "<<tong;
                }
                else if(lx==2){
                    tong=15000*h;
                    cout<<"Tong tien la: "<<tong;
                }
                else{
                    cout<<"Loai xe khong hop le";
                }
                if(h>=8){
                    tong=tong*0.9;
                }
            }
            break;
        case 0: cout<<"Khong tinh phi";
            exit(0);
        default:
            cout<<"Lua chon khong hop le";
    }
}