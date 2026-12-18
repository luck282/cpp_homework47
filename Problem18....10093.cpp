#include <iostream>
#include <cstdlib>
#include <cmath>
#include <iomanip>
#include <algorithm>
#include <string>
#include <vector>
using namespace std;
int ctt(char c){
    if(c>='0'&&c<='9'){
        return c-'0';
    }else if(c>='A'&&c<='Z'){
        return c-'A'+10;
    }else if(c>='a'&&c<='z'){
        return c-'a'+36;
    }else{
        return -1;
    }
}
int main()
{
    string a;
    while(getline(cin,a)){
       int maxx=0;
       long long int sum=0;
       for(char c:a){
           int v=ctt(c);
           if(v!=-1){
           sum+=v;
               maxx=max(maxx,v);
           }
           }int maxxx=max(maxx+1,2);
       int ans=-1;
       for(int i=maxxx;i<=62;i++){
           if(sum%(i-1)==0){
               ans=i;
               break;
           }
       }if(ans!=-1){
           cout<<ans<<"\n";
       }else{
           cout<<"such number is impossible!\n";
       }
    }
	return 0;
}
