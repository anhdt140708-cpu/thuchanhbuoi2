//Bài 10 chương V
#include<iostream>
#include<cmath>
using namespace std;
void futureValue(double &P, double &i, double &t, double &F){
    cout<<"Nhap so tien gui ban dau: ";
    cin>>P;
    cout<<"Nhap lai suat: ";
    cin>>i;
    cout<<"Nhap so thang gui: ";
    cin>>t;
    F = P * pow((1 + i), t);
}
int main(){
    double P, i, t, F;
    futureValue(P, i, t, F);
    cout<<"So tien nhan duoc sau "<<t<<" thang la: "<<F<<endl;
    return 0;
}