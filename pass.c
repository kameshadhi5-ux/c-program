
#include<stdio.h>
#include<unistd.h>
void main(){
    int default_pass=123,user_pass=0,count=3;
    while(1){
        printf("enter pass");
        scanf("%d",&user_pass);
        if(user_pass==default_pass){
            printf("welcome\n");
            return;
        }else{
            count--;
            if(count==0){
                printf("account blocked please try again 10 sec later ");
                sleep(10);
                count=3;
                return;
            }
            printf("wrong password %d attempt left try again \n",count);
        }
    }return;
}