// //write a program in c++ to find prime number from 1 to n10
// #include<iostream>
// using namespace std;
// // int isprime(int n){
// // for(int i=2;i<=n;i++){
// //     bool isprime=true;

// //     for(int j=2;j*j<=i;j++){
// //         if(i%j==0){
// //             isprime=false;
// //             break;
// //         }
        
// //     }
// //     if(isprime==true){
// //         cout<<i<<" ";
// //     }
// //     }
// // }
// // int main(){
// //     isprime(9);
    
// //     return 0;
// // }
// // int main(){
// // int n=5;
// // for(int i=1;i<=n;i++){
// //     for(int j=1;j<=i-1;j++){
// //         cout<<"*";
// //     }
// //     cout<<endl;
// // }
// // return 0;
// // }

// //find the largest AND SMALLEST NUMBER OF ARRA
// int main() {
//     int n;
//     cout << "Enter size of array: ";
//     cin >> n;

//     int arr[n];

//     cout << "Enter array elements:\n";
//     for(int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }

//     int largest = arr[0];
//     int smallest = arr[0];

//     for(int i = 1; i < n; i++) {
//         if(arr[i] > largest)
//             largest = arr[i];l

//         if(arr[i] < smallest)
//             smallest = arr[i];
//     }

//     cout << "Largest number = " << largest << endl;
//     cout << "Smallest number = " << smallest << endl;

//     return 0;
// }


// #include <iostream>
// using namespace std;

// void merge(int arr[], int l, int m, int r) {
//     int n1 = m - l + 1;
//     int n2 = r - m;

//     int L[n1], R[n2];

//     for(int i = 0; i < n1; i++)
//         L[i] = arr[l + i];
//     for(int j = 0; j < n2; j++)
//         R[j] = arr[m + 1 + j];

//     int i = 0, j = 0, k = l;

//     while(i < n1 && j < n2) {
//         if(L[i] <= R[j])
//             arr[k++] = L[i++];
//         else
//             arr[k++] = R[j++];
//     }

//     while(i < n1)
//         arr[k++] = L[i++];

//     while(j < n2)
//         arr[k++] = R[j++];
// }

// void mergeSort(int arr[], int l, int r) {
//     if(l >= r) return;

//     int m = l + (r - l) / 2;
//     mergeSort(arr, l, m);
//     mergeSort(arr, m + 1, r);
//     merge(arr, l, m, r);
// }

// int main() {
//     int arr[] = {38, 27, 43, 3, 9, 82, 10};
//     int n = 7;

//     mergeSort(arr, 0, n - 1);

//     for(int i = 0; i < n; i++)
//         cout << arr[i] << " ";
// }
// wap to delete to illustratate the new keyword and delete keyword for dynamic memory allocation
// #include<iostream>
// using namespace std;
// wap illustrate class declaration,defination and access class members
#include <iostream>
using namespace std;

// 1. CLASS DECLARATION
class Calculator {
private:
    // Data members (Attributes)
    double a, b;

public:
    // Member Function Declaration
    void setNumbers(double n1, double n2);
    double sum(); // Function to do sum of a and b
};

// 2. CLASS MEMBER DEFINITION (Outside the class)
void Calculator::setNumbers(double n1, double n2) {
    a = n1;
    b = n2;
}

double Calculator::sum() {
    return a + b; // Performs addition
}

int main() {
    // 3. ACCESSING CLASS MEMBERS (Object Creation & Usage)
    Calculator calc; // Creating an object of class Calculator

    double num1, num2;
    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter second number: ";
    cin >> num2;

    // Setting data using setter function
    calc.setNumbers(num1, num2); // Using dot operator to access

    // Accessing method to get result
    cout << "Sum: " << calc.sum() << endl;

    return 0;
}










