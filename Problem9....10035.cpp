#include <iostream>
using namespace std; 
int main()
{
    int a,b;
    while(cin>>a>>b){
        if(a==0&&b==0){
            break;
        }
        if(a<b){
            swap(a,b);
        }int n=0,sum=0,s=0;
        while(a>0){
            int c=a%10;
            int d=b%10;
            if(c+d+s>=10){
                n++;
                s=1;
            }else if(c+d+s<10){
                s=0;
            }
            a/=10;
            b/=10;
}if(n==0){
        cout<<"No carry operation."<<"\n";}
        else if(n==1){
            cout<<n<<" carry operation."<<"\n";
        }else{
            cout<<n<<" carry operations."<<"\n";
        }
    }

    return 0;
}
