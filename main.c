#include <stdio.h>
#include "matrixfunc.h"
int main()
{
  char n;
  int ch;
  int rows = 0, cols = 0;
  while (1)
  {
    printf("a\tЗадать размер матрицы (строки, столбцы)\n");
    printf("b\tЗаполнить матрицу\n");
    printf("c\tПредставление матрицы\n");
    printf("d\tОпределить минимальный элемент матрицы\n");
    printf("e\tОпределиь количество элементов в диапазоне k-m\n");
    printf("f\tВычислить сумму элементов строк в диапазоне k-m\n");
    printf("g\tВыход\n");
    printf("Выберите пункт: ");
    int f = scanf(" %c", &n);
    if (f == -1)
    {
      printf("EOF\n");
      return 0;
    }
    else if (f == 0)
    {
      printf("ERR\n");
      while (getchar() != '\n')
      {
      }
      continue;
    }
    switch (n)
    {
    case 'g':
      return 0;
    case 'a':
    {
      printf("Задайте размер матрицы\n");
      int s = scanf("%d %d", &rows, &cols);
      if (s == -1)
      {
        printf("EOF\n");
        return 0;
      }
      else if (s == 0 || s != 2 || rows <= 0 || cols <= 0)
      {
        printf("ERR\n");
        while (getchar() != '\n')
        {
        }
        break;
      }
      break;
    }
      if (rows == 0 || cols == 0)
      {
        continue;
      }
      break;
    }
    int arr[rows][cols];
    int full = 0;
    while (1)
    {
      printf("a\tЗадать размер матрицы (строки, столбцы)\n");
      printf("b\tЗаполнить матрицу\n");
      printf("c\tПредставление матрицы\n");
      printf("d\tОпределить минимальный элемент матрицы\n");
      printf("e\tОпределиь количество элементов в диапазоне k-m\n");
      printf("f\tВычислить сумму элементов строк в диапазоне k-m\n");
      printf("g\tВыход\n");
      printf("Выберите пункт: ");
      int f = scanf(" %c", &n);
      printf("\n");
      if (f == -1)
      {
        printf("EOF\n");
        return 0;
      }
      else if (f == 0)
      {
        printf("ERR\n");
        while (getchar() != '\n')
        {
        }
        continue;
      }
      switch (n)
      {
      case 'b':
      {
        size_t i = 0;
        int t;
        printf("Введите значения матрицы: \n");
        while (i < rows)
        {
          size_t j = 0;
          while (j < cols) {
            printf("[%zu][%zu]: ", i, j);
            int s = scanf("%d", &t);
            if (s == -1)
          {
            printf("EOF\n");
            return 0;
          }
          else if (s == 0)
          {
            printf("ERR\n");
            while (getchar() != '\n')
            {
            }
            rows = 0;
            cols = 0;
            full = 0;
            break;
          }
          arr[i][j] = t;
          j++;
        }
        i++;
      }
      if (rows > 0) {
        full = 1;
        printf("Матрица заполнена\n");
      }
        break;
      }
      case 'c':
      {
        if (full == 0) {
          printf("ERR\n");
          break;
        }
        int i = 0;
        while (i < rows)
        {
          int j = 0;
          while (j < cols)
          {
            printf("%p %d ", &arr[i][j], arr[i][j]);
            j++;
          }
          printf("\n");
          i++;
        }
        break;
      }
      case 'd':
      {
        if (full == 0) {
          printf("ERR\n");
          break;
        }
        int min = findmin(&arr[0][0], rows, cols);
        printf("Минимальный элемент: %d\n", min);
        break;
      }
      case 'e':
      {
        if (full == 0) {
          printf("ERR\n");
          break;
        }
        printf("Введите k и m\n");
        int k;
        int m;
        f = scanf("%d %d", &k, &m);
        printf("\n");
        if (f == -1)
        {
          printf("EOF\n");
          return 0;
        }
        else if (f == 0 || f != 2)
        {
          printf("ERR\n");
          while (getchar() != '\n')
          {
          }
          break;
        }
        int count = findcount(&arr[0][0], rows, cols, k, m);
        if (count == -1)
        {
          printf("ERR\n");
          break;
        }
        else
        {
          printf("Kоличество элементов в диапазоне k-m: %d\n", count);
        }
        break;
      }
      case 'f': {
        if (full == 0) {
          printf("ERR\n");
          break;
        }
        int k;
        int m;
        printf("Введите k и m\n");
        f = scanf("%d %d", &k, &m);
        printf("\n");
        if (f == -1)
        {
          printf("EOF\n");
          return 0;
        }
        else if (f == 0 || f != 2)
        {
          printf("ERR\n");
          while (getchar() != '\n')
          {
          }
          break;
        }
        int sum = findsum(&arr[0][0], rows, cols, k, m);
        if (sum == -1)
        {
          printf("ERR\n");
          break;
        }
        else
        {
          printf("Cуммa элементов строк в диапазоне k-m: %d\n", sum);
        }
        break;
      }
      case 'g':
        return 0;
      default:
        printf("ERR\n");
        while (getchar() != '\n')
        {
        }
        break;
      }
    }
  }
  return 0;
}
