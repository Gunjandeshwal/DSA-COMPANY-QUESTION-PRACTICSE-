#include<iostream>
#include<string>
using namespace std;
int main(){
  string s = "gunjan";
  int i = 0;
  int j = s.size()-1;
  while ( i< j){
    swap( s[i], s[j]);
    i++;
    j--;
  }
  cout<< "reverse string is : " ;
  for(int i=0;i<s.size();i++){
    cout << s[i] ;
  }


}