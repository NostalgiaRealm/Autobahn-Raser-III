
/* ==== FUN_004eef80 @ 004eef80 ==== 
 * signature: undefined __register FUN_004eef80(int param_1, int * param_2)
 * body: 004eef80-004eefaa
 */

void FUN_004eef80(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x24);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x2c) == 0)) {
    FUN_00403e30(param_2);
  }
  else {
    FUN_00409d74(*(char **)(iVar1 + 0x2c),param_2);
  }
  return;
}


