
/* ==== FUN_00424290 @ 00424290 ==== 
 * signature: int __register FUN_00424290(int * param_1, int param_2)
 * body: 00424290-004242ab
 */

int FUN_00424290(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (0 < param_2) {
    do {
      param_1 = param_1 + 1;
      if (*param_1 < iVar1) {
        iVar1 = *param_1;
      }
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return iVar1;
}


