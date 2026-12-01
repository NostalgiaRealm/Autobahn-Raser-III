
/* ==== FUN_004baeb0 @ 004baeb0 ==== 
 * signature: undefined FUN_004baeb0(void)
 * body: 004baeb0-004bafcd
 */

void FUN_004baeb0(int param_1,undefined2 param_2)

{
  undefined1 uVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined *puVar6;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined4 uStack_1c;
  code *pcStack_18;
  
  pcVar2 = (char *)(param_1 + -0x312e31);
  *pcVar2 = *pcVar2 + (char)pcVar2;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  uVar1 = in(param_2);
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  *(uint *)(unaff_EBP + -4) = CONCAT31((int3)((uint)pcVar2 >> 8),uVar1);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  piVar3 = FUN_00409d88(0x1e);
  *(int **)(unaff_EBP + -8) = piVar3;
  uVar4 = FUN_00402804(0x18);
  *(undefined4 *)(unaff_EBP + -0xc) = uVar4;
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  uVar5 = *(uint *)(*(int *)(unaff_EBP + -4) + 0x28);
  if ((int)uVar5 < 0) {
    uVar5 = thunk_FUN_00402890(uVar5);
  }
  **(uint **)(unaff_EBP + -0xc) = uVar5;
  FUN_004b9b80(0x15,(int *)(unaff_EBP + -0x10));
  FUN_004cc640(*(byte **)(unaff_EBP + -0x10),(undefined4 *)(*(int *)(unaff_EBP + -0xc) + 4));
  uVar5 = *(uint *)(*(int *)(unaff_EBP + -4) + 0x30);
  if ((int)uVar5 < 0) {
    uVar5 = thunk_FUN_00402890(uVar5);
  }
  *(uint *)(*(int *)(unaff_EBP + -0xc) + 8) = uVar5;
  puVar6 = FUN_00404270(*(undefined **)(*(int *)(unaff_EBP + -4) + 0x24));
  *(undefined **)(*(int *)(unaff_EBP + -0xc) + 0xc) = puVar6;
  puVar6 = FUN_00404270(*(undefined **)(*(int *)(unaff_EBP + -4) + 0x2c));
  *(undefined **)(*(int *)(unaff_EBP + -0xc) + 0x10) = puVar6;
  FUN_004b9b80(0x16,(int *)(unaff_EBP + -0x10));
  FUN_004cc640(*(byte **)(unaff_EBP + -0x10),(undefined4 *)(*(int *)(unaff_EBP + -0xc) + 0x14));
  GetNumberFormatA(0x400,0,(LPCSTR)FUN_004baff8,*(NUMBERFMTA **)(unaff_EBP + -0xc),
                   *(LPSTR *)(unaff_EBP + -8),0x1e);
  FUN_00409d74(*(char **)(unaff_EBP + -8),(int *)(unaff_EBP + -0x10));
  FUN_00403e84((int *)(*(int *)(unaff_EBP + -4) + 0x38),*(undefined4 **)(unaff_EBP + -0x10));
  *in_FS_OFFSET = uStack_28;
  pcStack_24 = (code *)0x4bafc0;
  FUN_00409dd4(*(int *)(unaff_EBP + -8));
  pcStack_24 = (code *)0x4bafcd;
  FUN_0040281c(*(int *)(unaff_EBP + -0xc));
  return;
}


