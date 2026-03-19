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

int main(void) {
  printf("\n\n Inicio do Programa");
  printf("\n\n Digite numero x: ");
  scanf("%d", &x);
  printf("\n\nDigite o numero y: ");
  scanf("%d", &y);
  
  soma(x, y);
  
  return 0;
}
