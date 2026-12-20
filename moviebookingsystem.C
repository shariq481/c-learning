#include <stdio.h>

int main() {
    int n,m;
   
    scanf("%d %d",&n,&m);
     int a[n][m];
    int q;
    scanf("%d",&q);
    for (int i=0;i<n;i++){
        for (int j=0;j<m;j++){
            a[i][j]=0;
        }
    }
    for (int i=1;i<=q;i++){
        int type;
        scanf("%d",&type);
        if (type ==1){
            int r,c;
            scanf("%d %d",&r,&c);
            if (a[r][c]==0){
         printf("Query-%d: Seat booked at (%d,%d)\n",i,r,c);
          
            a[r][c]=1;}
            else {
                printf("Query-%d: Seat already booked\n",i);
            }
        }
            else if (type==2){
            int r,c;
            scanf("%d %d",&r,&c);
            if (a[r][c]==1){
            printf("Query-%d: Booking cancelled for (%d,%d)\n",i,r,c);
            a[r][c]=0;
             }
             else {
                printf("Query-%d: Seat is empty\n",i);
                }}
             else if (type==3){
                int count=0;
                for (int k=0;k<n;k++){
                for (int j=0;j<m;j++){
                    if (a[k][j]==1){
                    count++;
                    }}}
                    printf("Query-%d: Total booked seats = %d, Total available seats = %d\n",i,count,(n*m)-count);
                
             }
             else if (type==4){
            int r,found=-1;
              scanf("%d",&r);
            for (int j=0;j<m;j++){
            if (a[r][j]==0){
                found=j;
            break;}
            }
            if (found!=-1){
                printf("Query-%d: Position of first available seat in Row-%d is %d\n",i,r,found);
             }
             else{
                printf("Query-%d: Seat not available in Row-%d\n",i,r);
             }}
             else if (type==5){
                int count=0;
                for (int k=0;k<n;k++){
                    for (int j=0;j<m;j++){
                        if (a[k][j]==1)count++;
                    }

                }
                printf("Query-%d: Occupancy percentage = %.2f%%\n",i,(float)(count*100.0)/(n*m));
             }


                        
                    

                            
    
    
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */    
    return 0;
}