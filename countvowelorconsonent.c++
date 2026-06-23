#include<iostream>

using namespace std;
int main(){
  int consts = 0 ;
  int vowel = 0 ;
  char chs[4] = {'a','b','c','d'};
  for( int i =0 ;i < 4 ;i++){
    if( chs[i]=='a' || chs[i]=='e'||chs[i]=='i' || chs[i]=='o'|| chs[i]=='u'){
      vowel++;
    }
    else{
      consts++;
    }
  }
  cout << " vowel present is : " << vowel ;
  cout << " consts present is :" << consts;


  
}