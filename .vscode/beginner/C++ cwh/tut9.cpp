// #include<iostream>
// using namespace std;
// int main(){
//     int age;
//     cout<< "enter your age"<<endl;
//     cin>> age;
//     if(age<18&&age>0){
//         cout<<"you cannot come to party"<<endl;
//     }
//     else if(age==18){
//         cout<<" you can come to party"<<endl;
//     }
//     else{
//         cout<<" you can come"<<endl;
//     }
//     return 0;
// }

#include <iostream>
using namespace std;

int main() {
    int age;
    cout << "Enter your age" << endl;
    cin >> age;


//     if (age < 0) {
//         cout << "Invalid age" << endl;
//     }
//     else if (age < 18) {
//         cout << "You cannot come to party" << endl;
//     }
//     else if (age == 18) {
//         cout << "You can come to party" << endl;
//     }
//     else if(age==1){
//         cout<<"you are not born"<<endl;
//     }
//     else {
//         cout << "You can come" << endl;
//     }

//     return 0;
// }


//Selection control structure 
switch (age){
    case 18:
    cout<< "you are 18";
    break;
    case 22:
    cout<< "you are 22";
    break;
    case 32:
    cout<< " you are 32";
    break;
    default:
    cout<< "you are something else";
    break;
    cout<< " thank you ";
}
    return 0;
}



































