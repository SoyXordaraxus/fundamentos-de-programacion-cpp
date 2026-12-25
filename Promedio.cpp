#include <stdio.h>
main()
{
	int c1, c2, c3, prom;
	printf("Ingresa 3 calififcaiones: ");
	scanf("%d%d%d",&c1, &c2, &c3);
	prom=(c1+c2+c3)/3;
	/*
	if(prom==10)
	{         
		printf("Excelente\n");
	}
	else
	{
		if(prom>=9)
		{         
			printf("Muy buena\n");
		}
		else
		{
			if(prom>=8)
		    {      
			    printf("Buena\n");
		    }
		    else
		    {
		    	if(prom>=7)
		    	{         
		    		printf("Regular\n");
				}
				else
				{
					if(prom>=6)
					{         
						printf("Suficiente\n");
					}
					else
					{
						printf("Iuficiente\n");
					
					}
				
				}
		    	
			}
		}
	}*/
	if(prom==10)    
		printf("Excelente\n");
	else
	{
		if(prom>=9)
		       
			printf("Muy buena\n");
		
		else
		{
			if(prom>=8)
		        
			    printf("Buena\n");
		    
		    else
		    {
		    	if(prom>=7)
		    	     
		    		printf("Regular\n");
				
				else
				{
					if(prom>=6)
					        
						printf("Suficiente\n");
					
					else
					
						printf("Iuficiente\n");
					
					
				
				}
		    	
			}
		}
	}
}