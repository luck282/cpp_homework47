#include <iostream>
#include <string>
#include <vector>
using namespace std;
int main()
{
    char c;
    int i=0;
    while(cin.get(c)){
    if(c=='"'){
        if(i%2==0){
            cout<<"``";
        }else{
            cout<<"''";
        }
        i++;
    }else{
        cout<<c;
    }}
    return 0;
}
