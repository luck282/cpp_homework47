#include <iostream>
using namespace std;
int main()
{
    int a,b;
    while(cin>>a>>b){
        int s=0;
        int c=a,d=b;
        if(a>b){
            int e=a;
            a=b;
            b=e;
        }
        for(int i=a;i<=b;i++){
            int max=1;
            for(int j=i;j!=1;){
                if(j%2==0){
                    j=j/2;
                }else{
                    j=3*j+1;
                }
                max++;
            }if(max>s){
                s=max;
            }
        }cout<<c<<" "<<d<<" "<<s<<"\n";
    }

    return 0;
}
