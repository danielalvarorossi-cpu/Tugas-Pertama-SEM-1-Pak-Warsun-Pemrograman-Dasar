#include <iostream>
using namespace std;
#include <cmath>

void kartesius(double xtengah,double ytengah,double xlingkar,double ylingkar,double &r,double &d,double &k,double &a){
    r=sqrt(((xlingkar-xtengah)*(xlingkar-xtengah))+((ylingkar-ytengah)*(ylingkar-ytengah)));
    d=2*r;
    k=2*3.1416*r;
    a=3.1416*r*r;
    




}

int main(){
double xcenter;
double ycenter;
double xcircle;
double ycircle;
double radius;
double keliling;
double area;
double diameter;
    cout<<"Masukan Nilai Titik tengah"<<endl;
    cout<<"X= ";
    cin>>xcenter;
    cout<<endl;
    cout<<"Y= ";
    cin>>ycenter;
    cout<<endl;

    cout<<"Masukan Nilai Titik pada lingkaran"<<endl;
    cout<<"X= ";
    cin>>xcircle;
    cout<<endl;
    cout<<"Y= ";
    cin>>ycircle;
    cout<<endl;
    
    cout<<"NILAI TITIK TENGAH ADALAH:("<<xcenter<<","<<ycenter<<")"<<endl;
    cout<<"NILAI TITIK PADA LINGKARAN ADALAH:("<<xcircle<<","<<ycircle<<")"<<endl;
    kartesius(xcenter,ycenter,xcircle,ycircle,radius,diameter,keliling,area);
    cout<<"Radius:"<<radius<<endl;
    cout<<"Diameter:"<<diameter<<endl;
    cout<<"Keliling Lingkaran:"<<keliling<<endl;
    cout<<"Area lingkaran:"<<area<<endl;







}