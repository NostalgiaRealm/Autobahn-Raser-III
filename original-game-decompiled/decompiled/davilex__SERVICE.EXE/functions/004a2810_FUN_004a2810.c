
/* ==== FUN_004a2810 @ 004a2810 ==== 
 * signature: undefined FUN_004a2810(void)
 * body: 004a2810-004a2823
 */

void FUN_004a2810(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  code *pcVar2;
  uint uVar3;
  int *piVar4;
  char *pcVar5;
  HWND pHVar6;
  int iVar7;
  int *unaff_EBX;
  int iVar8;
  undefined4 *in_FS_OFFSET;
  byte in_CF;
  byte in_AF;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  int iStack_8;
  
  *unaff_EBX = *unaff_EBX + param_1 + (uint)in_CF;
  bVar1 = 9 < ((byte)param_1 & 0xf) | in_AF;
  uVar3 = CONCAT31((int3)((uint)param_1 >> 8),(byte)param_1 + bVar1 * '\x06') & 0xffffff0f;
  piVar4 = (int *)(CONCAT22((short)(uVar3 >> 0x10),
                            CONCAT11((char)((uint)param_1 >> 8) + bVar1,(char)uVar3)) ^ 4);
  *(char *)piVar4 = (char)*piVar4 + (char)piVar4;
  *(char *)piVar4 = (char)*piVar4 + (char)piVar4;
  pcVar5 = (char *)((int)piVar4 + *piVar4);
  *pcVar5 = *pcVar5 + (char)pcVar5;
  puStack_14 = &stack0xfffffffc;
  iStack_8 = 0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_20 = (code *)0x4a284a;
  pcStack_20 = (code *)FUN_00412bc8(*(int *)(*(int *)(param_4 + -4) + 0x218));
  pcStack_24 = (code *)0x4a285e;
  FUN_00405ec8(&iStack_8,(int)FUN_004a2810,1);
  pcStack_20 = (code *)0x4a2872;
  pcStack_20 = (code *)FUN_00412bc8(*(int *)(*(int *)(param_4 + -4) + 0x218));
  pcStack_24 = (code *)0x4a287e;
  pHVar6 = (HWND)FUN_0043726c(*(int **)(param_4 + -4));
  pcVar2 = pcStack_20;
  pcStack_20 = (code *)0x4a2887;
  FUN_00423634(pHVar6,(WPARAM)pcVar2,iStack_8);
  pcStack_20 = (code *)0x4a2898;
  (**(code **)(**(int **)(*(int *)(param_4 + -4) + 0x218) + 0x14))();
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  iVar7 = FUN_00412bc8(*(int *)(*(int *)(param_4 + -4) + 0x218));
  if (-1 < iVar7 + -1) {
    iVar8 = 0;
    do {
      piVar4 = (int *)FUN_00412b68(*(int *)(*(int *)(param_4 + -4) + 0x218),
                                   *(int *)(iStack_8 + iVar8 * 4));
      (**(code **)(*piVar4 + 0x10))(piVar4,iVar8);
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  pcVar2 = pcStack_20;
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004a2910;
  piVar4 = *(int **)(*(int *)(param_4 + -4) + 0x218);
  iVar7 = *piVar4;
  pcStack_24 = (code *)0x4a2901;
  (**(code **)(iVar7 + 0x18))(piVar4,iVar7,pcVar2);
  DAT_0050ba38 = 0;
  return;
}


