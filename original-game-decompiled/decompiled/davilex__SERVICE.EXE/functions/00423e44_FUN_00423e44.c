
/* ==== FUN_00423e44 @ 00423e44 ==== 
 * signature: int __register FUN_00423e44(int * param_1, int param_2)
 * body: 00423e44-00423e5f
 */

int FUN_00423e44(int *param_1,int param_2)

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


