
/* ==== FUN_00403c24 @ 00403c24 ==== 
 * signature: undefined FUN_00403c24(void)
 * body: 00403c24-00403c3f
 */

void FUN_00403c24(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  param_1 = param_1 + 1;
  do {
    FUN_00406310(*(undefined4 **)param_1[1],(int *)*param_1);
    param_1 = param_1 + 2;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


