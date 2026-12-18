#include <iostream>
#include <cstdlib>
using namespace std;
int main()
{
    int a;
    cin>>a;
    while(a--){
        int b,c,sum=0;
        cin>>b;
        int arry[b];
        for(int i=0;i<b;i++){
            cin>>arry[i];
        }for(int i=0;i<b-1;i++){
            for(int j=0;j<b-i-1;j++){
                if(arry[j]>arry[j+1]){
                  swap(arry[j],arry[j+1]);
                }
            }
        }
         c=b/2;
        for(int i=0;i<b;i++){
            sum+=abs(arry[c]-arry[i]);
        }cout<<sum<<"\n";
    }
return 0;
}
