#include<stdio.h>
#include <ctype.h>
#include <stdlib.h>


int main()
{
	int Pizza=180, Burger=100, Dosa=120, Idli=50;
	int number_of_items_menu=4,user_menu_choice,quantity;
	char UMC[40];
	char QUA[40];
	int Bill[50];
	Bill[0]=0;
	char first_choice='Y',continue_process='Y',false_choice='N';
	int false_input=1;
	int Final_bil=0;
	int i=1;

	while(  (   (continue_process=='Y'   || continue_process=='y')  &&  false_input<=10  )    || first_choice=='Y')
	{
		printf("\n--------------Menu--------\n");
		printf("1.Pizza             price=180rs/pcs\n");
		printf("2.Burger            price=100rs/pcs\n");
		printf("3.Dosa              price=120rs/pcs\n");
		printf("4.Idli              price=50rs/pcs\n");

		printf("Please Enter Your Choice.....(between 1 to %d) : ", number_of_items_menu);
		scanf("%39s", UMC); // read as string first
		
		if (isdigit(UMC[0])) {
		    user_menu_choice = atoi(UMC);
		} else {
		    user_menu_choice = -1; // force invalid
		}
		printf("\n");
	
		if (isdigit(UMC[0]) && user_menu_choice<=number_of_items_menu && user_menu_choice>0)
			{
				switch(user_menu_choice)
					{
						
						case 1: printf("You have Selected Pizza.\n");

								    while (false_input <= 10) 
									{
										while (getchar() != '\n');
								        printf("Enter The Quantity : ");
								        if (scanf("%d", &quantity) != 1 || quantity <= 0) 
										{
								            printf("Quantity should be a number above 0.\n");
								            false_input++;
								            while (getchar() != '\n'); // clear buffer
								        } 
										else 
										{
								            break;
								        }
								    }

									Bill[i]=Pizza*quantity;
									printf("Amount is = %d \n",Bill[i]);
									for(int j=0;j<=i;j++)
										{
											Final_bil+=Bill[j];	
										}
									printf("Total Amount is = %d\n",Final_bil);
									
									
						break;		

		
						case 2: printf("You have Selected Burger.\n");


								    while (false_input <= 10) 
									{
										while (getchar() != '\n');
								        printf("Enter The Quantity : ");
								        if (scanf("%d", &quantity) != 1 || quantity <= 0) 
										{
								            printf("Quantity should be a number above 0.\n");
								            false_input++;
								            while (getchar() != '\n'); // clear buffer
								        } 
										else 
										{
								            break;
								        }
								    }
									
									Bill[i]=Burger*quantity;
									printf("Amount is = %d \n",Bill[i]);
									for(int j=0;j<=i;j++)
										{
											Final_bil+=Bill[j];	
										}
									printf("Total Amount is = %d\n",Final_bil);
									
						break;
		
						case 3: printf("You have Selected Dosa.\n");

								    while (false_input <= 10) 
									{
										while (getchar() != '\n');
								        printf("Enter The Quantity : ");
								        if (scanf("%d", &quantity) != 1 || quantity <= 0) 
										{
								            printf("Quantity should be a number above 0.\n");
								            false_input++;
								            while (getchar() != '\n'); // clear buffer
								        } 
										else 
										{
								            break;
								        }
								    }
									Bill[i]=Dosa*quantity;
									printf("Amount is = %d \n",Bill[i]);
									for(int j=0;j<=i;j++)
										{
											Final_bil+=Bill[j];	
										}
									printf("Total Amount is = %d\n",Final_bil);
									
						break;			
		
						case 4: printf("You have Selected Idli.\n");

								    while (false_input <= 10) 
									{
										while (getchar() != '\n');
								        printf("Enter The Quantity : ");
								        if (scanf("%d", &quantity) != 1 || quantity <= 0) 
										{
								            printf("Quantity should be a number above 0.\n");
								            false_input++;
								            while (getchar() != '\n'); // clear buffer
								        } 
										else 
										{
								            break;
								        }
								    }
									Bill[i]=Idli*quantity;
									printf("Amount is = %d \n",Bill[i]);
									for(int j=0;j<=i;j++)
										{
											Final_bil+=Bill[j];	
										}
									printf("Total Amount is = %d\n",Final_bil);
									
						break;			
					}		
			}
		
		else
			{
				false_choice='Y';
				false_input++;
				printf("Choice should be number and Between 1 and %d.\n\n",number_of_items_menu);	
				
				for(int j=0;j<=i;j++)
					{
						Final_bil+=Bill[j];	
					}
				printf("Total Amount is = %d\n",Final_bil);
				while (getchar() != '\n');
			}
			
			
		if(false_choice=='N')
		{
			while(false_input<=10 )
				{
					while (getchar() != '\n');
					printf("Do You want to place more orders ? Y or N  :   ");	
					scanf("  %c",&continue_process);
		
					if (isalpha(continue_process) &&  (continue_process=='Y'  ||  continue_process=='N' ||  continue_process=='n'  || continue_process=='y'))
						{
							if(continue_process=='N' || continue_process=='n')
							{
								Final_bil=0;
								for(int j=0;j<=i;j++)
									{
										Final_bil+=Bill[j];	
									}
								printf("Total Amount is = %d\n",Final_bil);									
							}
							break;
						}
					else 
						{
							printf("\nYou can Enter Either 'Y' or 'N'  \n");
							false_input++;
						}									
				}			
		}	
		
		false_choice='N';
		first_choice='N';
		Final_bil=0;
		i++;	
	}	
	
	return 0;
}





