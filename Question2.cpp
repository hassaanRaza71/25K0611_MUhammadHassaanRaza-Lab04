#include <iostream>
#include <string>
using namespace std;

class Satellite
{
    public:
    string launch_date;
    string ID;
    double radius;
    static int count;

    Satellite(string date,string id,double r):launch_date(date),ID(id),radius(r)
    {
    }
    void  viewReport() const{
        cout<<"ID: "<<ID<<endl;
        cout<<"Launch Date: "<<launch_date<<endl;
        cout<<"Radius: "<<radius<<endl;
        count+=1;
        cout<<"Total number of times reports viewed: "<<count<<endl;

    }

    void Calibrate(double r){
        radius=r;
    }





};
int Satellite::count=0;

int main()
{
    Satellite S1("21st January","1002",5.9);
    S1.viewReport();
    S1.Calibrate(6.7);
    S1.viewReport();


}