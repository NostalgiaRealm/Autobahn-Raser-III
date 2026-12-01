
/* ==== FUN_004d6ba0 @ 004d6ba0 ==== 
 * signature: undefined FUN_004d6ba0(void)
 * body: 004d6ba0-004d6cc3
 */

void FUN_004d6ba0(int param_1,undefined2 param_2)

{
  undefined1 uVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined *puVar6;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined4 uStack_24;
  code *pcStack_20;
  
  pcVar2 = (char *)(param_1 + -0x312e31);
  *pcVar2 = *pcVar2 + (char)pcVar2;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  uVar1 = in(param_2);
  *(undefined4 *)(unaff_EBP + -0x18) = 0;
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  *(uint *)(unaff_EBP + -4) = CONCAT31((int3)((uint)pcVar2 >> 8),uVar1);
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  piVar3 = FUN_0040a26c(0x1e);
  *(int **)(unaff_EBP + -8) = piVar3;
  uVar4 = FUN_004027dc(0x18);
  *(undefined4 *)(unaff_EBP + -0xc) = uVar4;
  pcStack_2c = thunk_FUN_0040391c;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  uVar5 = *(uint *)(*(int *)(unaff_EBP + -4) + 0x28);
  if ((int)uVar5 < 0) {
    uVar5 = thunk_FUN_00402868(uVar5);
  }
  **(uint **)(unaff_EBP + -0xc) = uVar5;
  FUN_004d5784(0x15,(int *)(unaff_EBP + -0x10));
  FUN_004ce3e4(*(byte **)(unaff_EBP + -0x10),(undefined4 *)(*(int *)(unaff_EBP + -0xc) + 4));
  uVar5 = *(uint *)(*(int *)(unaff_EBP + -4) + 0x30);
  if ((int)uVar5 < 0) {
    uVar5 = thunk_FUN_00402868(uVar5);
  }
  *(uint *)(*(int *)(unaff_EBP + -0xc) + 8) = uVar5;
  puVar6 = FUN_00404338(*(undefined **)(*(int *)(unaff_EBP + -4) + 0x24));
  *(undefined **)(*(int *)(unaff_EBP + -0xc) + 0xc) = puVar6;
  puVar6 = FUN_00404338(*(undefined **)(*(int *)(unaff_EBP + -4) + 0x2c));
  *(undefined **)(*(int *)(unaff_EBP + -0xc) + 0x10) = puVar6;
  FUN_004d5784(0x16,(int *)(unaff_EBP + -0x14));
  FUN_004ce3e4(*(byte **)(unaff_EBP + -0x14),(undefined4 *)(*(int *)(unaff_EBP + -0xc) + 0x14));
  GetNumberFormatA(0x400,0,(LPCSTR)FUN_004d6cf4,*(NUMBERFMTA **)(unaff_EBP + -0xc),
                   *(LPSTR *)(unaff_EBP + -8),0x1e);
  FUN_0040a258(*(char **)(unaff_EBP + -8),(int *)(unaff_EBP + -0x18));
  FUN_00403f2c((int *)(*(int *)(unaff_EBP + -4) + 0x38),*(undefined4 **)(unaff_EBP + -0x18));
  *in_FS_OFFSET = uStack_30;
  pcStack_2c = (code *)0x4d6cb6;
  FUN_0040a2b8(*(int *)(unaff_EBP + -8));
  pcStack_2c = (code *)0x4d6cc3;
  FUN_004027f4(*(int *)(unaff_EBP + -0xc));
  return;
}


