// /*Operator overloading using friend function 
// a friend fxn iis a non member fxn of class that can acces it wprivate and protected using a friend keyword
// not a member of class 
// it does not use the this pointer 
// it can acces private and protected data members 

// syntax
// friend return_type operator operator symbol(argument_list){
// fxn body (body of overloaded friend fxn )
// }

// */
// //EXAMPLE----
// #include<iostream>
// using namespace std;
// class number{
//     int x;
//     public:
//     void setdata(int a){
//         x=a;
//     }

//     void show(){
//         cout<<"value "<<x;
//     }

//     friend void operator -(Number &T)}
//     T.x=-T.x
// };
// int main(){


//     number n;
//     n.setdata(5);
//     n.show();
//     -n;
//     n.show();
//     return 0;
// }