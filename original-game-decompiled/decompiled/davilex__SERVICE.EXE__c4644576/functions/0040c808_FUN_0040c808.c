
/* ==== FUN_0040c808 @ 0040c808 ==== 
 * signature: undefined FUN_0040c808(void)
 * body: 0040c808-0040c86c
 */

void FUN_0040c808(void)

{
  undefined4 uVar1;
  int extraout_ECX;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  char *in_stack_00000004;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  byte *pbStack_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  pbStack_8 = (byte *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  for (iVar2 = 1; *(int *)(iVar2 * 4 + 0x5255d8) != -1; iVar2 = iVar2 + 1) {
    if (iVar2 == 7) goto LAB_0040c857;
  }
  FUN_00404090((int *)&pbStack_8,in_stack_00000004);
  uVar1 = FUN_00409750(pbStack_8,0,extraout_ECX);
  *(undefined4 *)(iVar2 * 4 + 0x5255d8) = uVar1;
LAB_0040c857:
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0040c874;
  pcStack_18 = (code *)0x40c86c;
  FUN_00403ed8((int *)&pbStack_8);
  return;
}


