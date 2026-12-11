//Nhập vào tên, tuổi, điểm của sinh viên
//In ra màn hình
#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    string hoten;
    int tuoi;
    float diem;
    cout << "Nhap ho va ten: ";
    cin >> hoten;
    cout << "Nhap tuoi: ";
    cin >> tuoi;
    cout << "Nhap diem: ";
    cin >> diem;
    cout << "|Ho va ten     |Tuoi     |Diem     |" <<endl;
    cout << "|" << setw(15) << hoten << "|" << setw(10) << tuoi << "|" << setw(10) << diem << "|" << endl;
}