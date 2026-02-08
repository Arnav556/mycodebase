#include<iostream>
using namespace std;

int main(){
     //what is pointer? -->  data types holds address of other data types
     int a =3;
     int *b = &a;
     // &--> (address of operator) adress milta hai
     cout<<"the  address of a "<< &a<< endl;
     cout<<"the address of a "<<b<<endl;
     //* ---> (value at)deference operator = value milti hai
     cout<<"the value of address of b is "<<*b<<endl;
    
//pointer to pointer ,**--> b ne a ka address liya aur aur c ne b joh already adress hai uska bhi address liya hai
    int **c=&b;
    cout<< "the address of b is ", &b<<endl;
    cout<< "the address of b is ", &b<<endl;
    cout<< "the value  of address c is ",*c<<endl;
    cout<< "the value at address value_at(value at c) is  ", **c<<endl;
    return 0;

}
