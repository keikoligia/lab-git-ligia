#include <stdio.h>
#include <math.h>

void somatoria(int x, int y) {
  int i;
  
  long int soma = 0;
  
  for (i = x; i <= y; i = i + 1) {
    soma = soma + i;
  }
  printf("\n A somatoria é %ld\n", soma);
}

long int somatoriaRecursiva(int x, int y){
  if(x<=y){
    long int soma = x;
    
      long int resultado = somatoriaRecursiva(x+1, y);
      printf("%ld -", resultado);
      return soma + resultado;
  }
  else {
    return 0;
  }
}

long int produtoriaRecursiva(int x, int y){
  if(y>=x){
    long int resultado = produtoriaRecursiva(x, y-1);
    printf("%ld - ", resultado);
    return y*resultado;
  } 
  else {
    return 1;
  }
}

int main(void) {
  printf("\n\n Inicio do Programa");
  printf("\n\n Digite numero x: ");
  scanf("%d", &x);
  printf("\n\nDigite o numero y: ");
  scanf("%d", &y);
  
  printf("\nA somatoria é: %ld", somatoriaRecursiva(x, y));
  
  return 0;
}
