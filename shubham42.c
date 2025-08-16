#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct Day{
    char *dayName;
    int date;
    char *activityDescription;
};
struct Day*create(){
    return(struct Day*)malloc(7*sizeof(struct Day));
}
void read(struct Day*calendar){
    for(int i=0;i<7;++i){
        printf("enter the name of the day: ");
        calendar[i].dayName=strdup(gets(stdin));

        printf("enter the date of the day");
        scanf("%d",&calendar[i].date);
        getschar();

        printf("enter the activitydescription %s", calendar[i].dayName);
        calendar[i].activityDescription=strdup(gets(stdin));
        }
    }
void display(struct Day*calendar){
    printf("\ncalendar Details:\n");
    for(int i=0;i<7;++i){
    printf("day: %s\n",calendar[i].dayName);
    printf("date: %s\n",calendar[i].date);
    printf("activity: %s\n\n",calendar[i].activityDescrption);
}
}
void freeMemory(struct Day*calendar){
    for(int i= 0;i<7;++i){
        free(calendar[i].dayName);
        free(calendar[i].activityDescription);
    }
    free(calendar);
}
int main(){
    struct Day*myCalendar = create();
    for(int i=0;i<7;++i){
        read(myCalender);
        display(myCalendar);
        free(myCalendar);
    }
    return 0;
}