#include <iostream>
using namespace std;
int main()
{
    long long int a,b;
    while(cin>>a>>b){
        long long int c=0,n=a;
        while(c<b){
            c+=n;
            
            n++;
        }cout<<n-1<<"\n";
    }
    
    return 0;
}
