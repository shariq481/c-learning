#include <stdio.h>
#define accounts 50
#define mim_balence 1000.0
int main() {
    double balence[51];
    for (int i=0;i<=accounts;i++){
        balence[i]=mim_balence;
    }
    int Q;
    scanf("%d",&Q);
    for (int i=1;i<=Q;i++)
    {
        int type;
        scanf("%d",&type);
        if (type==1){
            int a;
            double x;
            scanf("%d %lf",&a,&x);
            balence[a]+=x;
            printf("Query-%d: Deposited %d INR to Account-%d\n",i,(int)x,a);
        }
        else if (type==2){
            int a;
            double x;
            scanf("%d %lf",&a,&x);
           if (balence[a]>=x){
            balence[a]-=x;
            printf("Query-%d: %d INR has been withdrawn from Account-%d\n",i,(int)x,a);
        }
        else {
            printf("Query-%d: Insufficient Balance in Account-%d\n",i,a);
        }}
        else if (type==3){
            int a;
            
            scanf("%d",&a);
            
            printf("Query-%d: Available Balance in Account-%d is %d INR\n",i,a,(int)balence[a]);
        }
        else if (type==4){
            int a1,a2;
            double x;
            scanf("%d %d %lf",&a1,&a2,&x);
            if (balence[a1]>=x){
                balence[a2]+=x;
                balence[a1]-=x;
                printf("Query-%d: Transferred %.0lf INR from Account-%d to Account-%d\n",i,x,a1,a2);
            }
            else {
                printf("Query-%d: Insufficient Balance in Account-%d\n",i,a1);
            }
            
            
            
        }
        else if (type==5){
            double sum=0.0;
            for (int j=1;j<=50;j++){
                sum+=balence[j];
            }
            printf("Query-%d: Average Balance across all the accounts is %.2f INR\n",i,sum/50.0);
        }

    }

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */    
    return 0;
}