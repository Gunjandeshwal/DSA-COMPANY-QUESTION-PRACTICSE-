#include<iostream>
using namespace std;
int fabu( int n){
  if( n == 0){
    return 0 ;
  }
  if( n == 1){
    return 1 ;
  }
  else{
    return fabu(n-1)+fabu(n-2);
  }

}
int main(){
  int n ;
  cout << " enter n :";
  cin>> n ;
  cout << fabu( n);
}