#include<stdio.h>
#include<string.h>

int main(){
    char s1[100],s2[100];

    fgets(s1,100,stdin);
    fgets(s2,100,stdin);

    s1[strcspn(s1,"\n")]='\0';
    s2[strcspn(s2,"\n")]='\0';

    int m=strlen(s1),n=strlen(s2);
    int l[m+1][n+1];

    for(int i=0;i<=m;i++){   
    l[i][0]=0;
}
    for(int j=0;j<=n;j++) {
        l[0][j]=0;
    }

    for(int i=1;i<=m;i++){
        for(int j=1;j<=n;j++){
            if(s1[i-1]==s2[j-1])
                l[i][j]=l[i-1][j-1]+1;
            else
                l[i][j]=(l[i-1][j]>l[i][j-1])?
                          l[i-1][j]:l[i][j-1];
        }
    }

    int len=l[m][n];
    char ans[len+1];
    int i=m,j=n,k=len-1;

    while(i>0 && j>0){
        if(s1[i-1]==s2[j-1]){
            ans[k--]=s1[i-1];
            i--;
            j--;
        }
        else if(l[i-1][j]>l[i][j-1])
            i--;
        else
            j--;
    }

    ans[len]='\0';

    printf("LCS length: %d\n",len);
    printf("LCS: %s",ans);


}
