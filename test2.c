#include <stdio.h>
//#include <math.h>
//int main() {
    //double n;
    //scanf("%lf" ,&n);
    //printf("%.2lf" ,sqrt(n));
    //return 0;
//}

#define PI 3.14
int main() {
    float radius, area;
    scanf("%f",&radius);
    area = PI*radius*radius;
    printf("%.2f", area);
    return 0;

}


