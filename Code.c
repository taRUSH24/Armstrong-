#include <stdio.h>
#include <math.h>

int isArmstrong(int num) {
  int original = num, remainder, result = 0, digits = 0;

  
  int temp = num;
  while (temp != 0) {
    temp /= 10;
    digits++;
  }
