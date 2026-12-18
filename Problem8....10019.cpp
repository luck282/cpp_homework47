#include <iostream>
#include <string>
#include <vector>
#include <algorithm> 
#include <cctype>
using namespace std;
int main()
{   int a;
    cin>>a;
    while(a--){
        int b,n=0,six=0,m=0;
        cin>>b;
        string s="";
        string t="";
        for(int i=b;i>0;i=i/2){
            int c=i%2;
            s+=to_string(c);  
        }//cout<<s<<"\n";
        for(int i=0;i<s.size();i++){
            if(s[i]=='1'){
              n++;
            }
        }string j=to_string(b);
        for(int i=0;i<j.size();i++){
            six=six*16+j[i]-'0';
        }
        
        for(int i=six;i>0;i=i/2){
            int c=i%2;
            t+=to_string(c);  
        }for(int i=0;i<t.size();i++){
            if(t[i]=='1'){
              m++;  
            }
        }cout<<n<<" "<<m<<"\n";
    }
    return 0;
}
