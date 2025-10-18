// // TO MAKE A BASIC CALCULATOR THAT PERFORMS TEH BASICC FUNCTIONS AFTER TANKIN IN INPUT FROM THE USED OF 3 NUMBERS AND A CHARACTER THAT IS TO BE USED TO CALCULATE WHATEVER
// #include <iostream> 
// using namespace std;
// int main () {
//   int a;
//   cout<<"enter first number : ";
//   cin>>a;
//   char ch; // characters used in this are +,- , * , / thats it
//   cout<<"enter the character to be used in your calculations ";
//   cin>>ch;
//   int b;
//   cout<<"enter second number : ";
//   cin>>b;
//   // the usual normal person way of solvin this question
//  // if (ch=='-'){
//  //   cout<<a-b<<endl;
//  // }
//  //  if (ch=='*'){
//  //     cout<<a*b<<endl;
//  //   }
//  //  if (ch=='/'){
//  //     cout<<a/b<<endl;
//  //   }

//   // the switch statement way.....ie the useless way :)
//   switch(ch){
//     case'+':
//     cout<<a+b<<endl;//if u dont write break after every function or operation ......every operation under the one u used will also be bprinted out
//       // break is required to stop that from happening...it stops after the ooperation is complete
//       // for example u give the computer the unstrusctiuon to wrtite from 1-10
//       // and say break at theree
//       // it will print 1,2 and nothing after that
//     break;
//     case'-':
//     cout<<a-b<<endl;
//     break;

//     case'*':
//     cout<<a*b<<endl;
//     break;

//     case'/':
//     cout<<a/b<<endl;
//     break;
//  default:
//     cout<<"invalid";
    
//   }
// }