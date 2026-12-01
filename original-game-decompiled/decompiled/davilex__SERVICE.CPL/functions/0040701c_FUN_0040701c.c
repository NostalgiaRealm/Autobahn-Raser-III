
/* ==== FUN_0040701c @ 0040701c ==== 
 * signature: undefined FUN_0040701c(void)
 * body: 0040701c-00407080
 */

void FUN_0040701c(void)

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
  pcStack_18 = thunk_FUN_00402cf8;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  for (iVar2 = 1; *(int *)(iVar2 * 4 + 0x40e5d0) != -1; iVar2 = iVar2 + 1) {
    if (iVar2 == 7) goto LAB_0040706b;
  }
  FUN_0040348c((int *)&pbStack_8,in_stack_00000004);
  uVar1 = FUN_0040652c(pbStack_8,0,extraout_ECX);
  *(undefined4 *)(iVar2 * 4 + 0x40e5d0) = uVar1;
LAB_0040706b:
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00407088;
  pcStack_18 = (code *)0x407080;
  FUN_004032d4((int *)&pbStack_8);
  return;
}


