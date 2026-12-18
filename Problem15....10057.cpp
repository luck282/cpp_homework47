#include <iostream>
#include <cstdlib>
#include <cmath>
#include <iomanip>
#include <algorithm>
using namespace std;
int main()
{
	int a;
	while(cin>>a){
	    int arry[a];
	    for(int i=0;i<a;i++){
	        cin>>arry[i];
	    }//cout<<arry[(a-1)/2];
	    sort(arry,arry+a);
	    int b=arry[(a-1)/2],c=arry[a/2],sum=0,n=0;
	    if(a%2==0){
	        n=c-b+1;
	    for(int i=0;i<a;i++){
	        if(arry[i]==b||arry[i]==c){
	            sum++;
	        }
	    }
	    }else{
	        n=1;
	        for(int i=0;i<a;i++){
	            if(arry[i]==b){
	                sum++;
	            }
	        }
	    }cout<<arry[(a-1)/2]<<" "<<sum<<" "<<n<<"\n";
}
	return 0;
}
