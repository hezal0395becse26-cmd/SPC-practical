#include<stdio.h>
//int main(){
  //  int oned[5]={12,13,14,15,16};
    //int twod[2][3]={{11,12,13},
      //             {22,23,24}
        //            };
    //printf("%d",twod[1][2]);
    //for(int i=0;i<2;i++){
      //  for(int j=0;j<3;j++){
        //    printf("[%d,%d][%d]",i,j,twod[i][j]);
        //}
        //printf("\n");
    //}
//}

//int main(){
 //   int twoD[10][10],r,c,i,j;
   // scanf("%d %d",&r,&c);
    //printf("\n=============\n");
    //for(i=0;i<r;i++){
      //  for(j=0;j<c;j++){
        //    scanf("%d",&twoD[i][j]);
        //}
    //} 
    //printf("\n=============\n");
    //for(i=0;i<r;i++){
      //  for(j=0;j<c;j++){
        //    printf("%d ",twoD[i][j]);
        //}
        //printf("\n");
    //}
//}
// do 2d bnane h or 3 vle m upr vle 2 ko add krna h.
//int main(){
  //  int twod1[10][10],twod2[10][10],twod3[10][10],r1,c1,r2,c2,r3,c3,i,j;
    //scanf("%d %d",&r1,&c1);
    //scanf("%d %d",&r2,&c2);
    //scanf("%d %d",&r3,&c3);
    //printf("\n======================\n");
    //for(i=0;i<r1;i++){
      //  for(j=0;j<c1;j++){
        //    scanf("%d",&twod1[i][j]);
        //}
    //}
     //printf("\n======================\n");
     //for(i=0;i<r2;i++){
       // for(j=0;j<c2;j++){
         //   scanf("%d",&twod2[i][j]);
        //}
     //}
     // printf("\n======================\n");
     //for(i=0;i<r3;i++){
       // for(j=0;j<c3;j++){
         //   twod3[i][j]= twod1[i][j] + twod2[i][j];
           // printf("%d ",twod3[i][j]);
        //}
        //printf("\n");
     //}
//}

// 1 2d bnana h or print krna h max row no and max column no.
//int main(){
  //  int twod[10][10],i,j,r,c,Maxrow;
    //scanf("%d %d",&r,&c);
    //printf("\n==========\n");
    //for(i=0;i<r;i++){
      //  for(j=0;j<c;j++){
        //    scanf("%d ", &twod[i][j]);
        //}
    //}
    //printf("\n=============\n");
    //for(i=0;i<r;i++){
      //  for(j=0;j<c;j++){
        //    printf("%d ",2twod[i][j]);
        //}
    //}
    //printf("\n");
    //Maxrow=twod[i][0];
    //for(j=1;j<c;j++){
      //if(twod[i][j]>Maxrow){
        //Maxrow=twod[i][j];
      //}
    //}
    //printf("Max row value: %d\n",Maxrow);
//}

// i and j ki value exchange krni h

//int main(){
  //int twod[10][10],r,c,i,j,trans[10][10];
  //scanf("%d %d",&r,&c);
  //printf("\n=============\n");
  //for(i=0;i<r;i++){
    //for(j=0;j<c;j++){
      //scanf("%d",&twod[i][j]);
    //}
  //}
    //printf("\n===============\n");
  //for(i=0;i<c;i++){
    //for(j=0;j<c;j++){
      //printf("%d ",twod[i][j]);
    //}
   // printf("\n");
  //}
  //printf("\n===============\n");
  //for(i=0;i<c;i++){
    //for(j=0;j<c;j++){
      //trans[j][i]= twod[i][j];
    //}
  //}
  //printf("\n=============\n");
  //for(i=0;i<r;i++){
    //for(j=0;j<c;j++){
      //printf("%d ", trans[i][j]);
    //}
    //printf("\n");
  //}
  
//}

//

//int main(){
  //int twod[10][10],r,c,i,j,trans[10][10],temp;
  //scanf("%d %d",&r,&c);
  //printf("\n=============\n");
  //for(i=0;i<r;i++){
    //for(j=0;j<c;j++){
      //scanf("%d",&twod[i][j]);
    //}
  //}
    //printf("\n===============\n");
  //for(i=0;i<c;i++){
    //for(j=0;j<c;j++){
     // printf("%d ",twod[i][j]);
    //}
   // printf("\n");
  //}
  //printf("\n===============\n");
  //for(i=0;i<c;i++){
    //for(j=i+1;j<c;j++){
      //temp=twod[i][j];
      //twod[i][j]=twod[j][i];
      //twod[j][i]= temp;
    //}
  //}
  //printf("\n=============\n");
  //for(i=0;i<r;i++){
  //  for(j=0;j<c;j++){
    //  printf("%d ", twod[i][j]);
    //}
    //printf("\n");
  //}
  
//}

int main(){
  int twod[10][10],r,c,i,j,trans[10][10],temp;
  scanf("%d %d",&r,&c);
  printf("\n=============\n");
  for(i=0;i<r;i++){
    for(j=0;j<c;j++){
      scanf("%d",&twod[i][j]);
    }
  }
  
}