#include <stdio.h>

int main() {
int n,m,no,j,k,veh,count=0;
scanf("%d %d",&n,&m);
int a[n][m];
for (int i=0;i<n;i++){
    for (int j=0;j<m;j++){
        a[i][j]=0;
    }
}
int q;
scanf("%d",&q);
for (int i=1;i<=q;i++){
    int type;
    scanf("%d",&type);
    if (type == 1){
        int r,c;
        scanf("%d %d %d",&r,&c,&no);
        if (a[r][c]==0){   
            printf("Query-%d: Vehicle-%d parked at (%d,%d)\n",i,no,r,c);
             a[r][c]=no;
             }
             else {
                printf("Query-%d: Slot already occupied\n",i);
             }
    }
    else if (type==2){
        int r,c;
        scanf("%d %d",&r,&c);
        if (a[r][c]==0){
            printf("Query-%d: Slot is empty\n",i);
           
        }
        else {
            int veh=a[r][c];
             printf("Query-%d: Vehicle-%d removed from (%d,%d)\n",i,veh,r,c);
             a[r][c]=0;
        }
    }
    else if (type ==3){
        int count=0,off=0;
        for (k=0;k<n;k++){
            for (int j=0;j<m;j++){
                if (a[k][j]==0){
                    count++;
                } 
                else {
                    off++;
                }
            }
        }
        printf("Query-%d: Occupied slots = %d, Empty slots = %d\n",i,off,count);
    }
    else if (type ==4){
        int x,found=0;
        scanf("%d",&x);
        for ( k=0;k<n;k++){
            for (j=0;j<m;j++){
                if (a[k][j]==x){
                    printf("Query-%d: Slot of Vehicle-%d is (%d,%d)\n",i,x,k,j);
                    found=1;
                    break;
                   
                }}
                if (found==1)break;
                }
                if (found==0){
                    printf("Query-%d: Vehicle-%d not found\n",i,x);
                }
                
        
        
    }
    else if (type == 5){
        count=0;
        for (k=0;k<n;k++){
            for (j=0;j<m;j++)
            {
                if (a[k][j]==0){
                   count++;
                }
            }
        }
       if (count>0){
        printf("Query-%d: Parking Slots Available\n",i);
       }
       else {
        printf("Query-%d: Parking Lot is Full\n",i);
       }
        }}


    /* Enter your code here. Read input from STDIN. Print output to STDOUT */    
    return 0;
}