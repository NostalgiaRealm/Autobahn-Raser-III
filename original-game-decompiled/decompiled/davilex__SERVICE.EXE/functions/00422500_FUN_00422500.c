
/* ==== FUN_00422500 @ 00422500 ==== 
 * signature: undefined FUN_00422500(void)
 * body: 00422500-00422532
 */

int FUN_00422500(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_00421548(param_1);
  FUN_004210a8(param_1);
  iVar1 = *(int *)(param_1 + 0x18);
  iVar2 = *(int *)(iVar1 + 8);
  if (iVar2 == *(int *)(iVar1 + 0x14)) {
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
  }
  *(undefined4 *)(iVar1 + 8) = 0;
  return iVar2;
}


