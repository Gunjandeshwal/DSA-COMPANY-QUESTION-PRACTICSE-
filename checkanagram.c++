#include<iostream>
using namespace std;
int main(){
  string s = "a";
  int i = 0;
  int j = s.size()-1;
  int ans = 0;

  while ( i<= j){
    if(s[i]==s[j]){
    
    ans = 1;
    
    }
  else{
    cout << " not ";
    break;
  }
  i++;
  j--;
  
}
if( ans == 1){
  cout << " yes it is : ";
}
}