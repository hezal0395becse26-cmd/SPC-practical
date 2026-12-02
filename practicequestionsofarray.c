#include <stdio.h>
// 1 question 1st dec
//int main(){
  //  int first[10][10],second[10][10],r,c,i,j,flag=0;
    //scanf("%d %d",&r,&c);
    //for(i=0;i<r;i++){
      //  for(j=0;j<c;j++){
        //    scanf("%d",&first[i][j]);

        //}
    //}

    //for(i=0;i<r;i++){
      //  for(j=0;j<c;j++){
        //    scanf("%d",&second[i][j]);
        //}
    //}

    //for(i=0;i<r;i++){
       // for(j=0;j<c;j++){
        //    if(first[i][j]!=second[i][j]){
          //      flag=1;
            //    break;
        //    }
        //}
    //}
    //if(flag==1){
   // printf("Matrices are not Identical");
    //}else{
      //  printf("Matrices are Identical");
    //}
    //return 0;
//}

// 2and question (matrices are spares or not)

//int main(){
  //  int first[10][10],r,c,i,j,count=0;
    //scanf("%d %d",&r,&c);
   // for(i=0;i<r;i++){
     //   for(j=0;j<c;j++){
       //     scanf("%d",&first[i][j]);
         //   if(first[i][j]==0){
           //     count++;
            //}
        //}
    //}
    //printf("Zero Elements = %d\n",count);
    //printf("Total Elements = %d\n",r*c);
    //if(count > (r*c)/2){
      //  printf("Spares Matrix");
    //}else{
      //  printf("Not a Spares Matrix");
    //}
    //return 0;
//}

// 3rd questions diogonal matrix
/*int main(){
    int first[10][10],n,i,j,primary=0,secondary=0,total=0;
    scanf("%d",&n);
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            scanf("%d",&first[i][j]);
        }
    }
    for(i=0;i<n;i++){
        primary = primary + first[i][i];
        secondary = secondary + first[i][n-1-i];
    }
    total = primary + secondary; // even vla total
    if(n%2!=0){
        total = total - first[n/2][n/2]; // odd vla total
    }
    printf("Primary Diagonal Sum = %d\n",primary);
    printf("Secondary Diagonal Sum = %d\n",secondary);
    printf("total Diagonal Sum = %d\n",total);
    return 0;
}  */

int main(){
    
}