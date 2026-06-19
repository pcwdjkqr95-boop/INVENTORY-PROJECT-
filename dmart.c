
#include <stdio.h>

int main()
{
	int number,id,quantity,bill=0;
	{	printf("\t\t\t\t=====DMART INVOICE SYSTEM=====\n\n");
		printf("\t\t\t\t\t MENU:\n");
		printf("\t\t\t\t1.VIEW INVENTORY SYSTEM\n");
		printf("\t\t\t\t2.PURCHASE ITEMS\n");
		printf("\t\t\t\t3.CHECKOUT AND EXIT\n");
		printf("\t\t\n");
		printf("\t\tENTER YOUR CHOICE");
		scanf ("%d",&number);
		switch(number)
		{
		case 1: {
			printf("\t\tID NUMBER\t\t\tPRICE\t\t\t\t\tQUANTITY\n");
			printf("\t\t1.101\t\t\t\t$50\t\t\t\t\t30\n");
			printf("\t\t2.102\t\t\t\t$20\t\t\t\t\t25\n");
			printf("\t\t3.103\t\t\t\t$25\t\t\t\t\t30\n");
			printf("\t\t4.104\t\t\t\t$30\t\t\t\t\t40\n");
			printf("\t\t5.105\t\t\t\t$40\t\t\t\t\t10\n");
			printf("\t\t6.106\t\t\t\t$30\t\t\t\t\t25\n");
			printf("\t\t7.107\t\t\t\t$50\t\t\t\t\t30\n");
			printf("\t\t8.108\t\t\t\t$20\t\t\t\t\t25\n");
			printf("\t\t9.109\t\t\t\t$25\t\t\t\t\t30\n");
			printf("\t\t10.110\t\t\t\t$30\t\t\t\t\t40\n");
			break;
		}

		case 2: {
			printf ("\t\tENTER ID NUMBER:\n");
			scanf ("%d",&id);
			{	if (id==101)
				{	printf ("\t\tENTER QUANTITY:\n");
					scanf ("%d",&quantity);

					{	if (quantity>30)
							printf ("OUT OF STOCK");
						else
						{	printf ("AVAILABLE\n");
							bill=quantity*50;
							printf ("THE BILL IS %d",bill);

						}
					}
				}





				else if (id==102)
				{	printf ("\t\tENTER QUANTITY:\n");
					scanf ("%d",&quantity);

					{	if (quantity>25)
							printf ("OUT OF STOCK");
						else
						{	printf ("AVAILABLE\n");
							bill=quantity*20;
							printf ("THE BILL IS %d",bill);

						}
					}
				}




				else if (id==103)
				{	printf ("\t\tENTER QUANTITY:\n");
					scanf ("%d",&quantity);

					{	if (quantity>30)
							printf ("OUT OF STOCK");
						else
						{	printf ("AVAILABLE\n");
							bill=quantity*25;
							printf ("THE BILL IS %d",bill);

						}
					}
				}



				else if (id==104)
				{	printf ("\t\tENTER QUANTITY:\n");
					scanf ("%d",&quantity);

					{	if (quantity>40)
							printf ("OUT OF STOCK");
						else
						{	printf ("AVAILABLE\n");
							bill=quantity*30;
							printf ("THE BILL IS %d",bill);

						}
					}
				}



				else if (id==105)
				{	printf ("\t\tENTER QUANTITY:\n");
					scanf ("%d",&quantity);

					{	if (quantity>10)
							printf ("OUT OF STOCK");
						else
						{	printf ("AVAILABLE\n");
							bill=quantity*40;
							printf ("THE BILL IS %d",bill);

						}
					}
				}




				else if (id==106)
				{	printf ("\t\tENTER QUANTITY:\n");
					scanf ("%d",&quantity);

					{	if (quantity>25)
							printf ("OUT OF STOCK");
						else
						{	printf ("AVAILABLE\n");
							bill=quantity*30;
							printf ("THE BILL IS %d",bill);

						}

					}
				}



				else if (id==107)
				{	printf ("\t\tENTER QUANTITY:\n");
					scanf ("%d",&quantity);

					{	if (quantity>30)
							printf ("OUT OF STOCK");
						else
						{	printf ("AVAILABLE\n");
							bill=quantity*50;
							printf ("THE BILL IS %d",bill);

						}
					}
				}



				else if (id==108)
				{	printf ("\t\tENTER QUANTITY:\n");
					scanf ("%d",&quantity);

					{	if (quantity>25)
							printf ("OUT OF STOCK");
						else
						{	printf ("AVAILABLE\n");
							bill=quantity*20;
							printf ("THE BILL IS %d",bill);

						}
					}
				}


				else if (id==109)
				{	printf ("\t\tENTER QUANTITY:\n");
					scanf ("%d",&quantity);

					{	if (quantity>30)
							printf ("OUT OF STOCK");
						else
						{	printf ("AVAILABLE\n");
							bill=quantity*25;
							printf ("THE BILL IS %d",bill);

						}

					}
				}


				else if (id==110)
				{	printf ("\t\tENTER QUANTITY:\n");
					scanf ("%d",&quantity);

					{	if (quantity>40)
							printf ("OUT OF STOCK");
						else
						{	printf ("AVAILABLE\n");
							bill=quantity*30;
							printf ("THE BILL IS %d",bill);

						}
					}
				}
				break;
			}

		}

		case 3:
		{	printf("\t\t\t======THANK YOU FOR SHOPPING AT DMART=====");

			break;
		}

		default:
			printf ("INVALID CHOICE");
		}



	}
	return 0;
}