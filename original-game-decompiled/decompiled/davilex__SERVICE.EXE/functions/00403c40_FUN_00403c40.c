
/* ==== FUN_00403c40 @ 00403c40 ==== 
 * signature: undefined FUN_00403c40(void)
 * body: 00403c40-00403c5d
 */

void FUN_00403c40(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  param_1 = param_1 + 1;
  do {
    *(int *)*param_1 = *(int *)param_1[1] + param_1[2];
    param_1 = param_1 + 3;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


