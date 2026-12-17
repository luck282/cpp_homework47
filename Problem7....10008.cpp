#include <iostream>
#include <string>
#include <vector>
#include <algorithm> 
#include <cctype>
using namespace std;
int main()
{   int a;
    cin>>a;
    int app[26]={0};
    cin.ignore();
    while(a--){
        string s;
        getline(cin,s);
        
        //for(char c;s){
          //  c=toupper(c);
        for(int i=0;i<s.size();i++){
            char d=toupper(s[i]);
            if(d>='A'&&d<='Z'){
                app[d-'A']++;
            }
        }
    }int maxx=0,w;
    for(int i=0;i<26;i++){
        if(app[i]>maxx){
            maxx=app[i];
            w=i;
}
    }//cout<<char('A'+w)<<" "<<app[w]<<"\n";
    for(int j=maxx;j>0;j--){
        for(int n=0;n<26;n++){
            if(j==app[n]){
                cout<<char('A'+n)<<" "<<j<<"\n";
            }
        }
    }

    return 0;
}
