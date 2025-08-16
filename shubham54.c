#include<stdio.h>
#include<string.h>
#include<stdlib.h>
struct day{
    char *day;
    int date;
    char *activitydescrption;
};
struct day*create(){
    return (struct day*)malloc(7*sizeof(struct day));
}
void read(struct day*calendar){
    for(int i=0;i<7;i++){
        printf("enter the day name");
        calendar[i].dayname=strdup(gets(stdin));

        printf("enter the date of the date");
        scanf("%d",calendar[i].date);

        printf("enter the activity description of the day"calendar[i].dayname);
        gets(char);
        calendar[i].activitydescription=strdup(gets(stdin));
    }
}
void display(struct day*calendar){
    printf("calendar details");
    for(int i=0;i<7;i++){
    printf("day",calendar[i].dayname);
    printf("date",calendar[i].date);
    printf("activitydescrption",calendar[i].activity descrption);
    }
}
void freememory(struct day*calendar){
    for(int i=0;i<7;i++){
        free(calendar[i].dayname);
        free(calendar[i].activity descrption);
    }
    free(calendar);
}
int main(){
    struct day*mycalendar=create();
    printf("enter the details of the week");
    read(mycalendar);
    display(mycalendar);
    free(mycalendar);
    return 0;
}