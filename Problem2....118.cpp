#include <iostream>
#include <string>
#include <vector>
using namespace std;
int diff(char d){
    if(d=='N'){
       return 0; 
    }else if(d=='E'){
        return 1;
    }else if(d=='S'){
        return 2;
    }else{
        return 3;
    }
}
int main()
{
    char a[]={'N','E','S','W'};
    int b[]={0,1,0,-1};
    int c[]={1,0,-1,0};
    int max,may;
    cin>>max>>may;
    vector<vector<bool>> scent(max+1,vector<bool>(may+1,false));
    int x,y;
    char e;
    string s;
    
    while(cin>>x>>y>>e>>s){
        bool lost=0;
        int dir=diff(e);
        for(char f:s){
            if(f=='L'){
                dir=(dir+3)%4;
            }else if(f=='R'){
                dir=(dir+1)%4;
            }else if(f=='F'){
                int nx=x+b[dir];
                int ny=y+c[dir];
                if(nx < 0 || nx > max || ny < 0 || ny > may){
                    if(scent[x][y]==1){
                        continue;
                    }else{
                        scent[x][y]=1;
                        lost=true;
                        break;
                    }
                }else{
                    x=nx,y=ny;
                }
            }
        }cout<<x<<" "<<y<<" "<<a[dir];
        if(lost==1){
            cout<<" LOST";
        }cout<<"\n";
    }
    return 0;
}
