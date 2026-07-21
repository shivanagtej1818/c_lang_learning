#include <stdio.h>
int main(){
    int marks;
printf("enter your marks:");
scanf("%d",&marks);
if (marks<0|| marks >100){
    printf("invalid marks.enter correct marks.\n");
}
else if (marks>=90){
    printf("grade=a\n");
}
else if (marks>=80){
    printf("grade=b\n");
}
else if(marks>=70){
    printf("grade=c");
}
else if(marks>=60){
    printf("grade=d\n");
}
else{
    printf("grade=f\n");
}
return 0;
}