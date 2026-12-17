#include <iostream>
using namespace std;
int main()
{
    int a;
    cin>>a;
    while(a--){
        int b;
        cin>>b;
        int c[b];
        for(int i=0;i<b;i++){
            cin>>c[i];
        }int swapp=0;
        for(int i=0;i<b;++i){
            for(int j=0;j<b-1-i;++j){
                if(c[j]>c[j+1]){
                    swap(c[j],c[j+1]);
                    swapp++;
                }
            }
        }cout<<"Optimal train swapping takes "<<swapp<<" swaps."<<"\n";
    }
    return 0;
}
