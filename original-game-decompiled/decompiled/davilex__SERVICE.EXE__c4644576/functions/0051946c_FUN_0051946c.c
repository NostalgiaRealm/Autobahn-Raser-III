
/* ==== FUN_0051946c @ 0051946c ==== 
 * signature: undefined FUN_0051946c(void)
 * body: 0051946c-005194d4
 */

void FUN_0051946c(char *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  
  *param_1 = *param_1 + (char)param_1;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  uVar1 = in((short)param_2);
  *(undefined4 *)(unaff_EBP + -0xc) = param_3;
  *(undefined4 *)(unaff_EBP + -8) = param_2;
  *(uint *)(unaff_EBP + -4) = CONCAT31((int3)((uint)param_1 >> 8),uVar1);
  FUN_00404328(*(int *)(unaff_EBP + -8));
  FUN_00404328(*(int *)(unaff_EBP + -0xc));
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  iVar2 = FUN_005192f8(*(byte **)(unaff_EBP + -8));
  iVar3 = FUN_005192f8(*(byte **)(unaff_EBP + -0xc));
  *(bool *)(unaff_EBP + -0xd) = iVar3 < iVar2;
  *in_FS_OFFSET = uStack_20;
  pcStack_1c = (code *)0x5194d4;
  FUN_00403efc((int *)(unaff_EBP + -0xc),2);
  return;
}


