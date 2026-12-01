
/* ==== FUN_004638cc @ 004638cc ==== 
 * signature: int __register FUN_004638cc(int param_1)
 * body: 004638cc-004638df
 */

int FUN_004638cc(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 < 1) {
    iVar1 = FUN_00412860(param_1);
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


