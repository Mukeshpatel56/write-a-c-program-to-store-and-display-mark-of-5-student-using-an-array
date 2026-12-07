

/* wap to store and display mark of student using array*/

# include <stdio.h> 
int main(){
    int mark[5],i,sum=0;
    float percentag;
    printf("Enter 5 subject mark:-\n");
    for(i=0;i<5;i++){
    scanf("%d",&mark[i]);
    }
    for(i=0;i<5;i++){
        sum = sum+mark[i];
    }
    printf("totel mark=%d\n",sum);
    percentag=sum/5.0;
    printf("percentag =%.2f\n",percentag);
    if (percentag >=40){
        printf("pass");
    }
    else{
        printf("fail");
    }


    return 0;
}