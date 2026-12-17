#include <iostream>
using namespace std;
int main()
{
    int a;
    while(cin>>a){
    int arry[a];
    int arr[a-1]={0};
    bool jully=1;
    for(int i=0;i<a;i++){
        cin>>arry[i];
    }for(int i=1;i<a;i++){
        if(arry[i]==arry[i-1]){
            jully=0;
            break;
        }
        else if(arry[i]<arry[i-1]){
            arr[arry[i-1]-arry[i]-1]++;
            if(arr[arry[i-1]-arry[i]-1]>1){
            jully=0;
            //cout<<"1";
            break;
            }
        }else{
            arr[arry[i]-arry[i-1]-1]++;
            if(arr[arry[i]-arry[i-1]-1]>1){
            jully=0;
            //cout<<"2";
            break;
            }
        }
    }
    if(jully==0){
        cout<<"Not jolly"<<"\n";
    }else{
        for(int i=0;i<a-1;i++){
        if(arr[i]!=1){
            jully=0;
            //cout<<"3";
            break;
        }
    }if(jully==0){
        cout<<"Not jolly\n";
    }else{
        cout<<"Jolly\n";}
    }

    }return 0;
}
