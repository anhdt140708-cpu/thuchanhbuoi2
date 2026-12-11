#include<iostream>
using namespace std;
int main(){
    int a, b, T, H, Ti;
    double Th;
    cout << "Nhap hai so nguyen: ";
    cin >> a >> b;
    T = a+b;
    H = a-b;
    Ti = a*b;
    Th = 1.0*a/b;
    cout << "Tong bang: " << T << endl;
    cout << "Hieu bang: " << H << endl;
    cout << "Tich bang: " << Ti << endl;
    cout << "Thuong bang: " << Th;
    return 0;
}