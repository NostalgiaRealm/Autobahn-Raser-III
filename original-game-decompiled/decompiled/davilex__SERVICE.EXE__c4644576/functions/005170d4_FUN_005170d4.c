
/* ==== FUN_005170d4 @ 005170d4 ==== 
 * signature: undefined FUN_005170d4(void)
 * body: 005170d4-00517138
 */

void FUN_005170d4(undefined4 param_1,undefined4 param_2,int param_3,undefined1 param_4)

{
  uint uVar1;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar2;
  int iStack_18;
  uint uStack_14;
  
  for (iVar2 = param_3; -1 < iVar2; iVar2 = iVar2 + -1) {
  }
  if (-1 < param_3) {
    iStack_18 = param_3 + 1;
    uStack_14 = 0;
    iVar2 = param_3;
    do {
      if (((int)uStack_14 < 0) || (uVar1 = uStack_14, param_3 < (int)uStack_14)) {
        uVar1 = thunk_FUN_00402868(uStack_14);
        iVar2 = extraout_ECX;
      }
      TGroupBox_set_Visible
                (*(int **)(&stack0xffffffe0 + uVar1 * 4),
                 CONCAT31((int3)((uint)&stack0xffffffe0 >> 8),param_4),iVar2);
      uStack_14 = uStack_14 + 1;
      iStack_18 = iStack_18 + -1;
      iVar2 = extraout_ECX_00;
    } while (iStack_18 != 0);
  }
  return;
}


