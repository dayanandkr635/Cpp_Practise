// Important concept of function;

// //A. actual parameters and formal parameter
// #include<iostream>
// using namespace std;

// void add(int a, int b){
//     cout<<a+b; //a,b this is formal parameter
// }
// int main(){
//     add(10,20); //10,20 this ia actual parameter

// }

// // B. call by value;
// #include<iostream>
// using namespace std;

// void change(int x){
//     x=100;
// }
// int main(){
//     int a=10;
//     change(a);
//     cout<<a;
//     return 0;
// }

// // C.Call by refrence;
// #include<iostream>
// using namespace std;
// void change(int &x){
//     x=100;
// }
// int main(){
//     int a=10;
//     change(a);
//     cout<<a;
//     return 0;
// }

// // D. Call by pointer;
// #include<iostream>
// using namespace std;
// void change(int *x){
//     *x=50;
// }
// int main(){
//     int a=10;
//     change(&a);
//     cout<<a;
//     return 0;
// }

// // E. Default argument
// #include<iostream>
// using namespace std;

// void display(int a=10){
//     cout<<a;
// }
// int main(){
//     display();
//     return 0;
// }

// // F.Function overloading
// #include<iostream>
// using namespace std;

// int add(int a, int b){
//     return a+b;
// }
// int add(int a, int b, int c){
//     return a+b+c;
// }
// int main(){
//     cout<<add(10,20)<<endl;
//     cout<<add(10,20,30)<<endl;
//     return 0;
// }

// // G. Inline function
// #include <iostream>
// using namespace std;

// inline int square(int x)
// {
//     return x * x;
// }

// int main()
// {
//     cout << square(5);
//     return 0;
// }

// // H. Recursive function;
// #include <iostream>
// using namespace std;

// int factorial(int n)
// {
//     if (n == 0)
//         return 1;

//     return n * factorial(n - 1);
// }

// int main()
// {
//     cout << factorial(5);
//     return 0;
// }


// // I.Static variable infunction.
// #include <iostream>
// using namespace std;

// void count()
// {
//     static int x = 0;
//     x++;
//     cout << x << endl;
// }

// int main()
// {
//     count();
//     count();
//     count();
//     return 0;
// }

// // J. Function Template;
// #include <iostream>
// using namespace std;

// template <typename T>
// T add(T a, T b)
// {
//     return a + b;
// }

// int main()
// {
//     cout << add(10, 20) << endl;
//     cout << add(2.5, 3.5);
//     return 0;
// }

// K. Function Pointer
#include <iostream>
using namespace std;

int add(int a, int b)
{
    return a + b;
}

int main()
{
    int (*ptr)(int, int) = add;

    cout << ptr(10, 20);
    return 0;
}