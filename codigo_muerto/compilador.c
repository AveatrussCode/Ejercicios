
#include <stdio.h>
//#include <conio.h>
#include <ctype.h>
#include <string.h>
#define minus '-'
#define sum '+'
#define multi '*'
#define divicion '/'
#define MAYOR '>'
#define MENOR '<'
#define EQUAL '='
#define BANG '!'
#define COMA ','
#define PUNTOYCOMA ';'
#define PARI	'('
#define PARE	')'
#define CORCHETEI	'['
#define CORCHETEE	']'
#define LLAVESI	'{'
#define LLAVESE	'}'
#define TWOPOINTS	':'
#define COMMENT 255
#define ID 	256	
#define NUM 	257
#define MAYORIGUAL 258
#define WHILE	259
#define IF	260
#define MENORIGUAL 261
#define IGUALIGUAL 262
#define BANGIGUAL 263
#define for 264
#define DEFINE 267

#define Program 268
#define Ident NUM //aja
#define Bloque 269 
#define var ID //AJA
#define tipo 281 
#define procedure 270
#define Preposicion 271
#define igual_PL 280
#define exprecion NUM
#define call 272
#define end 273
#define condition 275
#define DO 276
#define termino 277
#define factor 278
#define begin 279
#define constante 288
#define ELSE 289



int scaner();
void mostrar(int);
int espalres();

FILE *f;
char lexema[80];

void main(int n, char *pal[])
{
	int token;
	f=stdin;	//entrada estandar del teclado
	if(n==2) //si se especifico un archivo de lectura
	{
		f=fopen(pal[1],"rt"); //lectura modo texto
		if(f==NULL)
			f=stdin;
	}
	if(f==stdin) //la lectura sera desde la entrada estandar
	 printf("Ingrese texto ........ termine con Ctrl z \n");

	while(1)
	{
		token=scaner();
		if(token==EOF) break;
		mostrar(token);
	}

	if(f !=stdin) // si la entrada fue de un archivo
		fclose(f); // entonces cerrar el archivo.
}

int scaner()
{
	int c;
	int i;
	do c=fgetc(f); 
    while(isspace(c)); //ignora blancos
    

	if(c==EOF) return EOF;

	if(isalpha(c)) //regla del ID
	{
		i=0;
		do{
			lexema[i++]=c;
			c=fgetc(f);
		} while(isalnum(c)||c=='_');
		
		lexema[i]=0;
		ungetc(c,f); //se devuelve c al flujo de entrada
		i=espalres(); // verifica si es palabra reservada
		 // WHILE , IF
		if(i>=0)
		    return i;
		return ID; // se trata de un ID
	}

	if(isdigit(c)) //regla del NUM
	{
		i=0;
		do{
		 lexema[i++]=c;
		 c=fgetc(f);
		}while(isdigit(c));

		lexema[i]=0;
		ungetc(c,f);
		return NUM;
	}
    //if(OperatorAricmetic(c)){}

//regla de PUNTOYCOMA y PARI
	if((c==';')||(c=='(')||(c==')')||(c==',')||(c=='[')||(c==']')||(c=='{')||(c=='}')||(c=='-')||(c=='+')||(c=='*')||(c=='/')) return c; //regla del ";" y "("
	if(c=='>')	//regla de ">" o ">="
	{
		c=fgetc(f);
		if(c=='=') //return MAYORIGUAL
		{ lexema[0]='>'; lexema[1]='='; lexema[2]=0;
		 return MAYORIGUAL;
		}
		ungetc(c,f);
		return MAYOR; //return MAYOR
	}
    if(c=='<')	{
		c=fgetc(f);
		if(c=='=') //return MAYORIGUAL
		{ lexema[0]='<'; lexema[1]='='; lexema[2]=0;
		 return MENORIGUAL;
		}
		ungetc(c,f);
		return MENOR; //return MAYOR
	}
    if(c=='=')	{
		c=fgetc(f);
		if(c=='=') //return MAYORIGUAL
		{ lexema[0]='='; lexema[1]='='; lexema[2]=0;
		 return IGUALIGUAL;
		}
		ungetc(c,f);
		return EQUAL; //return MAYOR
	}
    if(c=='!')	{
		c=fgetc(f);
		if(c=='=') //return MAYORIGUAL
		{ lexema[0]='!'; lexema[1]='='; lexema[2]=0;
		 return BANGIGUAL;
		}
		ungetc(c,f);
		return BANG; //return MAYOR
	}
    if(c==':')	{
		c=fgetc(f);
		if(c=='=') //return MAYORIGUAL
		{ lexema[0]=':'; lexema[1]='='; lexema[2]=0;
		 return igual_PL;
		}
		ungetc(c,f);
		return TWOPOINTS; //return MAYOR
	}
}//fin de scaner

int espalres()
{
	if(strcmp(lexema,"while")==0) return WHILE;
	if(strcmp(lexema,"IF")==0) return IF;
    if(strcmp(lexema,"for")==0) return for;
    if(strcmp(lexema,"define")==0) return DEFINE;
    if(strcmp(lexema,"PROGRAM")==0) return Program;
    if(strcmp(lexema,"Bloque")==0) return Bloque;
    if(strcmp(lexema,"procedure")==0) return procedure;
    if(strcmp(lexema,"call")==0) return call;
    if(strcmp(lexema,"END")==0) return end;
    if(strcmp(lexema,"condition")==0) return condition;
    if(strcmp(lexema,"do")==0) return DO;
    if(strcmp(lexema,"termino")==0) return termino;
    if(strcmp(lexema,"factor")==0) return factor;
    if(strcmp(lexema,"BEGIN")==0) return begin;
    if(strcmp(lexema,"INTEGER")==0) return tipo;
    if(strcmp(lexema,"CONST")==0) return constante;
    if(strcmp(lexema,"ELSE")==0) return ELSE;
	return -1;
}


void mostrar(int token){


switch(token)
    {
    case MAYORIGUAL: printf("token = MAYORIGUAL [%s] \n",lexema); break;
    case WHILE: printf("token = WHILE [%s] \n",lexema);	break;
    case IF: printf("token = IF [%s] \n",lexema); break;	
    case minus: printf("token = minus [%c] \n",token); break;
    case sum: printf("token = sum [%c] \n",token); break;
    case multi: printf("token = multi [%c] \n",token); break;
    case divicion: printf("token = divicion [%c] \n",token); break;
    case PARI: printf("token = PARI [%c] \n",token); break;
    case PARE: printf("token = PARE [%c] \n",token); break;
    case COMA: printf("token = COMA [%c] \n",token); break;
    case CORCHETEI: printf("token = CORCHETEI [%c] \n",token); break;
    case CORCHETEE: printf("token = CORCHETEE [%c] \n",token); break;
    case LLAVESI: printf("token = LLAVESI [%c] \n",token); break;
    case LLAVESE: printf("token = LLAVESE [%c] \n",token); break;
    case MAYOR: printf("token = MAYOR [%c] \n",token); break;
    case MENOR: printf("token = MENOR [%c] \n",token); break;
    case EQUAL: printf("token = EQUAL [%c] \n",token); break;
    case TWOPOINTS: printf("token = 2 puntos [%c] \n",token); break;
    case BANG: printf("token = BANG [%c] \n",token); break;
    case PUNTOYCOMA: printf("token = PUNTOYCOMA [%c] \n",token); break;
    case MENORIGUAL: printf("token = MENORIGUAL [%s] \n",lexema); break;
    case igual_PL: printf("token = IGUAL [%s] \n",lexema); break;
    case IGUALIGUAL: printf("token = IGUALIGUAL [%s] \n",lexema); break;
    case BANGIGUAL: printf("token = BANGIGUAL [%s] \n",lexema); break;
    case Program: printf("token = program [%s] \n",lexema); break;
    case Bloque: printf("token = Bloque [%s] \n",lexema); break;
    case procedure: printf("token = procedure [%s] \n",lexema); break;
    case Preposicion: printf("token = Preposicion [%s] \n",lexema); break;
    case call: printf("token = call [%s] \n",lexema); break;
    case end: printf("token = end [%s] \n",lexema); break;
    case condition: printf("token = condition  [%s] \n",lexema); break;
    case DO: printf("token = do [%s] \n",lexema); break;
    case termino: printf("token = termino [%s] \n",lexema); break;
    case tipo: printf("token = tipo [%s] \n",lexema); break;
    case factor: printf("token = factor [%s] \n",lexema); break;
    case ID: printf("token = ID [%s] \n",lexema); break;
    case NUM: printf("token = Numero [%s] \n",lexema); break;
    case constante: printf("token = const [%s] \n",lexema); break;
    case ELSE: printf("token = ELSE [%s] \n",lexema); break;
    default: printf("token = desconosido [%s] \n",lexema); break;
    }
}
/*


PROGRAM ejemplo;
BEGIN
    a := 4;
END.



----------


PROGRAM VERINPAR;
VAR
    numero : INTEGER
BEGIN
    WRITE ('ingrese numero')
    READ (numero);
    IF ODD(numero) THEN
        WRITE ('Numero impar')
    ELSE
        WRITE ('Numero par') 
END.
    

----------



PROGRAM SUMA;
CONST
  maximo = 10;
VAR
  num1, num2, suma : INTEGER;
PROCEDURE SUMAR;
BEGIN
  suma := num1 + num2;
  IF (suma > maximo) THEN
    WRITELN('Supera maximo');
END.

*/