#include <stdio.h>
#include <stdlib.h>
#include <string.h>
	struct account{
	char name[50];
	char surname[50];
	float credit;
};
struct history{
	char  type[50];
	float amount;
};
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char *argv[]) {
	float credit,deposit=0,withdraw=0;
	int n=0,flag=0,count=0,correct_pin=1234,entered_pin;
	char answer,temp[50];
	struct account account1;
	struct history hist[10];
	while (count<3){
	printf("enter ur pin:");
	scanf("%d",&entered_pin);
	if(correct_pin==entered_pin){
		printf("correct\n");
		break;
	}
	else{
		count++;
		printf("incorrect! attempts left: %d\n",3-count);
	}
    }
    if (count==3){
    	printf("too many incorrect attempts! existing...");
    	return 0;
	}
	while (n<5){
	printf("1. create account\n");
	printf("2. deposit\n");
	printf("3. withdraw\n");
	printf("4. change pin\n");
	printf("5. exit\n");
	printf("enter num\n");
	scanf("%d",&n);
	switch (n) {
		case 1:
			if(flag==1){
				printf("u have an account befor do u wanna delete it?(y/n)");
				scanf(" %c",&answer);
				if(answer=='y'){
					printf("u deleted ur account.");
					flag=0;
					for(int i=0;i<10;i++){
					hist[i].amount=0;
					hist[i].type[0]='\0';
					}
					printf("do u wanna create a new one?(y/n)");
				scanf(" %c",&answer);
			if(answer=='y'){
				printf("name:");
				scanf("%s",account1.name);
				printf("surname:");
				scanf("%s",account1.surname);
				printf("credit:");
				scanf("%f",&account1.credit);
				printf("u created an account\n");
				printf("redirecting to the main menu...\n");
				flag=1;
			}
			else{
				printf("redirecting to the main menu...\n");
				break;
			}	
	    	}
	    	else{
				printf("redirecting to the main menu...\n");
				break;
			}}	
	    	else{
		        printf("name:");
				scanf("%s",account1.name);
				printf("surname:");
				scanf("%s",account1.surname);
				printf("credit:");
				scanf("%f",&account1.credit);
				printf("u created an account\n");
				flag=1;
				printf("redirecting to the main menu...\n");}
				break;
				case 2:
					if(flag==0){
						printf("please create an accunt first.\n");
						break;
					}
					else{
						while (1){
						printf("deposit amount:");
						scanf("%f",&deposit);
						if(deposit<=0){
							printf("please enter a valid amount.\n");}
							else{
						for(int i=9;0<i;i--){
		                hist[i]=hist[i-1];
						}
						account1.credit=account1.credit+deposit;
						printf("the operaion was sucessful.\n");
						strcpy(hist[0].type,"deposit");
						hist[0].amount=deposit;
						printf("redirecting to the main menu...\n");
						break;
					    }	
						}}
					break;
					case 3:
						if(flag==0){
						printf("please create an accunt first.\n");
						break;
					}
					else{
						while (1){
						printf("withdraw amount:");
						scanf("%f",&withdraw);
						if(withdraw<=0){
							printf("please enter a valid amount.\n");}
						else if(account1.credit<=withdraw){
							printf("insufficient inventory\n");}
							else{
						for(int i=9;0<i;i--){
		                hist[i]=hist[i-1];
						}
						account1.credit=account1.credit-withdraw;
						printf("the operaion was sucessful.\n");
						strcpy(hist[0].type,"withdraw");
						hist[0].amount=withdraw;
						printf("redirecting to the main menu...\n");
						break;
					    }
					}}
					break;
					case 4:
						printf("enter ur pin\n");
						scanf("%d",&entered_pin);
						if(correct_pin==entered_pin){
							printf("enter ur new pin:\n");
							scanf("%d",&correct_pin);
							printf("the operaion was sucessful.\n");
							printf("redirecting to the main menu...\n");
						}
						else{
							printf("incorrect!");
						}
						break;
    }}
    printf("u exit\n");
    printf("%f\t",account1.credit);
    printf("%s\t",account1.name);
    printf("%s\n",account1.surname);
    for(int i=0;i<10;i++){
    printf("type: %s\n", hist[i].type);
    printf("amount: %f\n", hist[i].amount);}
    printf("%d",correct_pin);
	return 0;
}