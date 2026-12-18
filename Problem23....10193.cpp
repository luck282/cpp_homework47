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
int bull(string i){
    long long int sum=0;
    for(char c:i){
        sum=sum*2+c-'0';
    }return sum;
}
int gcd(long long i,long long j){
    while(j!=0){
        long long r=i%j;
        i=j;
        j=r;
    }return i;
}
int main()
{
    int a;
    while(cin>>a){
    for(int i=1;i<=a;i++){
        string b,c;
        cin>>b>>c;
        long long e=bull(b);
        long long f=bull(c);
        if(gcd(e,f)>1){
          cout<<"Pair #"<<i<<": All you need is love!\n";
        }else{
            cout<<"Pair #"<<i<<": Love is not all you need!\n";
        }
        
    }}
    return 0;
}
