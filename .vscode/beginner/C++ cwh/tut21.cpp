#include<iostream>
using namespace std;
class employee{
     private:
     int a,b,c;
     public:
     int d,e;
     void setdata(int a1,int b1,int c1); //declaration //ye function bata raha hai mai ek set data aage banane wala hu 
     void getdata(){    // getdata values ko cout se print kara deta hai
          cout<<"the value of a is"<<a<<endl;
          cout<<"the value of b is"<<b<<endl;
          cout<<"the value of c is"<<c<<endl;
          cout<<"the value of d is"<<d<<endl;
          cout<<"the value of e is"<<e<<endl;
     }

};
void employee :: setdata(int a1,int b1,int c1){ //::scope resolution operator iss liye lagaya kyuki batana chahta hu ki ye woh func hai joh emplyee ke andar banaya hai
     a=a1;
     b=b1;
     c=c1;

}
int main(){
     employee arnav;
     //arnav.a; nahi kar sakte cuz a is private
     arnav.d= 33;
     arnav.e= 55;
     arnav.setdata(1,2,3); //
     arnav.getdata();
     
     return 0;
}
















