#include<iostream>
#include<cmath>
using namespace std;
int main(){
    float a, b, c, x1, x2, D;
    cout<<"Nhap a, b, c: ";
    cin>>a>>b>>c;
    if(a==0){
        cout<<"Khong phai phuong trinh bac hai"<<endl;
    }
    else{
        D=b*b-4*a*c;
        if(D<0){
            cout<<"Phuong trinh vo nghiem"<<endl;
        }
        else if(D==0){
            x1=-b/(2*a);
            cout<<"Phuong trinh co nghiem kep x1=x2= "<<x1<<endl;
        }
        else{
            x1=(-b+sqrt(D))/(2*a);
            x2=(-b-sqrt(D))/(2*a);
            cout<<"Phuong trinh co hai nghiem phan biet: "<<endl;
            cout<<"x1= "<<x1<<endl;
            cout<<"x2= "<<x2<<endl;
        }
    }
}