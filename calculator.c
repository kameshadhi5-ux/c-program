#include<stdio.h>
void main()
{
    printf("enter 2 number:");
    int n1,n2;
    scanf("%d%d",&n1,&n2);
    printf("press 1 for add");
    printf("press 2 for sub");
    printf("press 3 for mul");
    printf("press 4 for div");
    printf("press 5 for perimeter");
    int choice;
    scanf("%d",&choice);
    if(choice==1){
        int res=n1+n2;
        printf("%d",res);
    }else if(choice==2){
        int res=n1-n2;
        printf("%d",res);
    }else if(choice==3){
        int res=n1*n2;
        printf("%d",res);
    }else if(choice==4){
        int res=n1/n2;
        printf("%d",res);
    }else if(choice==5){
        int r;
        
        float perimeter=0,pi=3.14;
        printf("enter r:");
        scanf("%d",& r);
        perimeter=2*pi*r;
        printf("%f",perimeter);
    }
    else{
        printf("invalid");
    }
    
}