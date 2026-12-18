/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
using namespace std;
int main(){
    string s="`1234567890-=qwertyuiop[]\\asdfghjkl;'zxcvbnm,./";
    string w;
    while(getline(cin,w)){
        for(char c:w){
            if(c==' '){
                cout<<" ";
            }else{
                for(int i=0;i<s.size();i++){
                    if(s[i]==c){
                        cout<<s[i-2];
                    }
                }
            }
        }cout<<"\n";
    }
    return 0;
}
