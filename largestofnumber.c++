#include<iostream>
using namespace std;
int main(){
  int n1 , n2 ,n3;
  cout << " enter value of all numberr";
  cin>> n1 ;
  cout << endl;
  cin>> n2 ;
  cout << endl;
  cin>> n3 ;
  cout << endl;
  if( n1>n2 && n1>n3){
    cout << "max is :" << n1;
  }
  if( n1<n2 && n2>n3){
    cout << "max is :" << n2;
  }
  else{
    cout << " max is : " << n3;
  }
  
}