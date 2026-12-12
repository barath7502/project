#include<stdio.h>
void main()
{int bal,pin,pin_no,option,withdraw,deposit;
bal = 50000;
pin = 8855;
//exit:  label for loop version 1
printf("Enter PIN Number:");
scanf("%d",&pin_no);
enter:
if(pin==pin_no)
  { printf("\n 1.WITHDRAWL");
    printf("\n 2.BALANCE");
    printf("\n 3.DEPOSIT");
    printf("\n 4.EXIT");
    printf("\n Choose:");
    scanf("%d",&option);
    switch(option)
      { case 1:
      	    {printf("\nEnter the Amount:");
      	     scanf("%d",&withdraw);
      	     if(withdraw <= bal)
      	        { printf("\n%d is WITHDRAWED Successfully",withdraw) ;
      	          bal = bal-withdraw;
      	          goto enter;
				}
			else
				{ printf("\nINSUFICIENT BALANCE");
				  goto enter;
				}
			}
		case 2:
			{ printf("\nBALANCE: %d",bal);
			  goto enter;
			}
		case 3:
			{ printf("\nEnter Deposit Amount:");
			  scanf("%d",&deposit);
			  printf("\n%d is DEPOSITED Successfully",deposit);
			  bal= bal+deposit;
			  goto enter;
			}
		case 4:
		    { break;//goto exit for loop version 1
			}	
		default:
			{ printf("\nINVALID CHOICE");
			  goto enter;
			}
	  }
    
  }
else
  { printf("INCORRECT PIN");
    goto enter;
  }
}