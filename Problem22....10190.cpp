/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include <vector>
using namespace std;
int main()
{
    long long a,b;
    while(cin>>a>>b){
        if(a<2||b<2){
            cout<<"Boring!\n";
            continue;
        }
        bool truee=1;
        vector<long long int> arry;
        for(long long int i=a;i>0;i/=b){
            arry.push_back(i);
            if(i%b!=0&&i!=1){
                truee=0;
                //cout<<"fpp";
                break;
            }
        }/*for(int i=0;i<arry.size();i++){
            cout<<arry[i]<<"\n";
        }*/
        if(arry[arry.size()-1]!=1&&truee==1){
            truee=0;
        }
            
        if(truee==1){
            for(long long int i=0;i<arry.size();i++){
                if(arry[i]==1){
                    cout<<arry[i];
                }else{
                cout<<arry[i]<<" ";}
            }cout<<"\n";
        }else{
            cout<<"Boring!\n";
        }
    }
    return 0;
}
