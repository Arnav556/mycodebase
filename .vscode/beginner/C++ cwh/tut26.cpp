#include<iostream>
using namespace std;
//1+4I
//5+9i
class complex{
    int a,b;
    public:
    void setnumber(int n1,int n2){
        a=n1;
        b=n2;
    }
    void printnumber(){
        cout<<"your name is "<<a<<"+"<<b<<"i"<<endl;
    }

};
complex sumcomplex(complex o1,complex o2){
    complex o3;
    o3.setnumber(o1.a+o2.a)
}


int main(){
    complex c1,c2;
    c1.setnumber(1,4);
    c2.setnumber(5,9);
    c1.printnumber();
    c2.printnumber();
     
     return 0;
}






















