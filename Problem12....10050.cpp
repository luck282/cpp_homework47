#include <iostream>
#include <cstdlib>
using namespace std;
int main()
{
    int a;
    cin>>a;
    while(a--){
        int day,n,r,sum=0;
        cin>>day;
        cin>>n;
        day++;
        int arry[day]={0};
        for(int i=0;i<n;i++){
            cin>>r;
            for(int j=r;j<=day;j+=r){
                if(j%7==6||j%7==0){
                    continue;
                }
                arry[j]++;
            }
        }for(int i=0;i<day;i++){
            if(arry[i]>0){
                sum++;
            }
        }cout<<sum<<"\n";
        }
return 0;
}
