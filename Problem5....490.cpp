#include <iostream>
#include <string>
#include <vector>
#include <algorithm> 
using namespace std;
int main()
{
    vector<string> line;
    string s;
    int maxx=0;
    while(getline(cin,s)){
        if(!s.empty()&&s.back()=='\r'){
            s.pop_back();
        }line.push_back(s);
        maxx=max(maxx,(int)s.size());
    }int row=line.size();
    for(int i=0;i<maxx;i++){
        for(int j=row-1;j>=0;j--){
            if(i<line[j].size()){
                cout<<line[j][i];
            }else{
                cout<<" ";
            }
        }cout<<"\n";
    }
    
    return 0;
}
