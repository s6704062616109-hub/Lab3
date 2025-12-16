#include<stdio.h>

int main(){
    double score,pluscb;
    scanf("%lf",&score);
    if(score>100){
        printf("error score");}
    else if (score >= 68){
        printf(">=68\n");
            if(score>=85){printf("%.2lf(A)",score);}
            else if(score>=75){printf("%.2lf(B)",score);}
            else if(score>=68){printf("%.2lf(C)",score);pluscb=75-score;printf("Need%.2lfto B",pluscb);}
    }else if(score<0){
        printf("error score");
    }else if(score<68){
        printf("<68\n");
            if(score>=60){printf("%.2lf(A)",score);}
            else if(score<60){printf("%.2lf(B)",score);}
    }

    return 0;
}
