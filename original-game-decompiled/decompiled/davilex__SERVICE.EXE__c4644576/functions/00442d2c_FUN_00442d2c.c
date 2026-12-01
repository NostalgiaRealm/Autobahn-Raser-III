
/* ==== FUN_00442d2c @ 00442d2c ==== 
 * signature: undefined FUN_00442d2c(void)
 * body: 00442d2c-00442d43
 */

int FUN_00442d2c(int param_1)

{
  int iVar1;
  
  iVar1 = -1;
  if (*(int *)(param_1 + 0x58) != 0) {
    iVar1 = FUN_00442fe0(*(int *)(param_1 + 0x58),param_1);
  }
  return iVar1;
}


