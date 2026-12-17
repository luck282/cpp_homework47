#include <iostream>
#include <string>
#include <vector>
#include <algorithm> 
using namespace std;
int main()
{   vector<long long int> fib;
    fib.push_back(1);
    fib.push_back(2);
    int d=0;
    for(int i=2;d<100000000;i++){
         d=fib[i-1]+fib[i-2];
        fib.push_back(d);
    } int a;
    cin>>a;
    while(a--){
        int b;
        cin>>b;
        int e=b;
        int c=fib.size();
        bool scent=0;
        string s;
for(int i=c-1;i>=0;i--){
            if(b>=fib[i]){
                s+='1';
                b=b-fib[i];
                scent =1;
            }else if(scent==1){
                s+='0';
            }
        }cout<<e<<" = "<<s<<" (fib)"<<"\n";
    }
    
    return 0;
}
