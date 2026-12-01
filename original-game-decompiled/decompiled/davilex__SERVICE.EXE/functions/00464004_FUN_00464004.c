
/* ==== FUN_00464004 @ 00464004 ==== 
 * signature: undefined FUN_00464004(void)
 * body: 00464004-0046401b
 */

void FUN_00464004(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x2c);
  if ((*(int *)(iVar1 + 0xc) == 0) && (*(int *)(iVar1 + 0x2c) == 0)) {
    FUN_00463754(param_1);
  }
  return;
}


