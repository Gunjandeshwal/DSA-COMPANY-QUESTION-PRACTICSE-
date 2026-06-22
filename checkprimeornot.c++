#include<iostream>
using namespace std;
int main(){
  int n ;
  cout << " enter n ";
  cin>> n ;
  int ans = 0 ;
  for( int i = 2 ;i < n-1 ;i++){
    if( n%i==0 || n == 2){
      ans = 1;
      break ;
            
    }
    

  }
  if( ans == 1){
    cout << " notprime ";
  }
  else{
    cout << "  prime ";
  }
}
  