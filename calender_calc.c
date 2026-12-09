#include<stdio.h>
int main(){
    int dd,mm,yyyy,total=0;
    scanf("%d %d %d",&dd,&mm,&yyyy);
    switch(mm){
        case 12: 
            if(total==0)
              total=dd+total;
            else
              total+=31;
        case 11:
            if(total==0)
              total=dd+total;
            else
              total+=30;
        case 10:
            if(total==0)
              total=dd+total;
            else
              total+=31;
        case 9:
            if(total==0)
              total=dd+total;
            else
              total+=30;
        case 8:
            if(total==0)
              total=dd+total;
            else
              total+=31;
        case 7:
        if(total==0)
              total=dd+total;
            else
              total+=31;
        case 6:
            if(total==0)
              total=dd+total;
            else
              total+=30;
        case 5:
            if(total==0)
              total=dd+total;
            else
              total+=31;
        case 4:
            if(total==0)
              total=dd+total;
            else
              total+=30;
        case 3:
             if(total==0)
              total=dd+total;
            else
              total+=31;
        case 2:
             if(total==0)
              total=dd+total;
            else
              total+=28;
        case 1:
              total+=31;
    }
    printf("%d",total);
}