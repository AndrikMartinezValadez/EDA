#include <stdio.h>
#include <stdlib.h>

int main()
{

	int n,i,op,extra;
	float suma=0, promedio, *calf;

	printf("Sistema de Abministracion Escolar\n");
	printf("%cCuantos alumnos deseas registrar?\n",168);
	printf("Ingrese cantidad:\n");
	scanf("%d",&n);
	calf=(float*)malloc(n*sizeof(float)); //Creamos nuestro arreglo por medio de un puntero y reservando una n cantidad de memoria
	if(calf==NULL)//Para asegurarnos que se reservo una cantidad de memoria correctamente
	{
		printf("\aERROR :(\n");
		return 1;


	}

			for(i=0; i<n;++i) //Capturamos las calificaciones de los estudiantes y calculamos su suma 
			{
				printf("Calificacion de estudiante %d:",i+1);
				scanf("%f", &calf[i]);
				suma=suma+calf[i];
			}
			promedio=suma/n; //Calculamos el promedio
			printf("_____________________________________________________");
			printf("\nCalificaciones registradas:\n");

			for(i=0; i<n; ++i) //Imprimimos las calificaciones registradas
			{
				printf("Calificacion del estudiante %d: %.2f\n",i+1,calf[i]);
			}
			printf("Promedio general: %.2f\n",promedio);
			printf("_____________________________________________________");
			getchar();
			printf("\n%cDesea agregar mas estudiantes?\n",168);
			printf("Eliga una opcion\n");
			printf("1)Si\n");
			printf("2)No\n");
			scanf("%d",&op);
			switch(op)
			{

			   case 1: // si el usuario desea agregar mas estudiantes
			   		printf("%cCuantos estudiantes mas deseas agregar? ",168);
        			scanf("%d", &extra);

       			 	// Usar realloc para ampliar el arreglo
        			calf = (float *)realloc(calf, (n + extra) * sizeof(float));

        			if (calf == NULL) 
        			{
            			printf("\aERROR :(\n");
            			return 1;
        			}

        			//Se capturar nuevas calificaciones contemplando las extras
        			for (i = n; i < n + extra; i++) 
        			{
            			printf("Calificacion del estudiante %d: ", i + 1);
            			scanf("%f", &calf[i]);
            			suma=suma+calf[i];
        			}
        			n = n + extra;
        			promedio = suma / n;

        			printf("\nCalificaciones actualizadas:\n");
        			for (i = 0; i < n; i++) 
        			{
            			printf("Estudiante %d: %.2f\n", i + 1, calf[i]);
        			}

        			printf("Nuevo promedio general: %.2f\n", promedio); 


			   	break;
			   case 2: 

			   		printf ("Hasta luego :)\n");
			   	break;

			   default: 
			   	printf(":(\n"); 
			   	break;
			}

	free(calf);
	system("pause");

	return 0;
}
