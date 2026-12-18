#include <stdio.h>

int main() {
    int a,b,h=1;
    while(scanf("%d %d",&a,&b)!=EOF&&a!=0&&b!=0){
     if(h>1){
       printf("\n");
     }
        printf("Field #%d:\n",h);
        char word[110][110];  
        int g;
        for(int i=0;i<a;i++){
            scanf("%s",word[i]);
        }for(int n=0;n<a;n++){
            for(int j=0;j<b;j++){
                if(word[n][j]=='*'){
                    printf("*");
                }else{
                    g=0;
                    for(int c=n-1;c<=n+1;c++){
                        for(int d=j-1;d<=j+1;d++){
                            if(c>=0&&c<a&&d>=0&&d<b){
                                if(word[c][d]=='*'){
                               g++; 
                            }}
                        }
                    }printf("%d",g);
                }
            }printf("\n");
        }h++;
    }
    return 0;
}
