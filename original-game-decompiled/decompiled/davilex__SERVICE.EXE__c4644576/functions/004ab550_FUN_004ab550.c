
/* ==== FUN_004ab550 @ 004ab550 ==== 
 * signature: undefined FUN_004ab550(void)
 * body: 004ab550-004ab563
 */

void FUN_004ab550(int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  code *pcVar1;
  char cVar2;
  char *pcVar3;
  HWND pHVar4;
  int iVar5;
  int *piVar6;
  int *unaff_EBX;
  int iVar7;
  uint *unaff_ESI;
  undefined4 *in_FS_OFFSET;
  byte in_CF;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  uint uStack_10;
  int iStack_8;
  
  *unaff_EBX = (int)((int)param_1 + (uint)in_CF + *unaff_EBX);
  uStack_10 = (uint)unaff_ESI ^ *unaff_ESI;
  cVar2 = (char)param_1;
  *(char *)param_1 = (char)*param_1 + cVar2;
  *(char *)param_1 = (char)*param_1 + cVar2;
  *(char *)param_1 = (char)*param_1 + cVar2;
  pcVar3 = (char *)((int)param_1 + *param_1);
  *pcVar3 = *pcVar3 + (char)pcVar3;
  puStack_14 = &stack0xfffffffc;
  iStack_8 = 0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_20 = (code *)0x4ab58a;
  pcStack_20 = (code *)FUN_00413138(*(int *)(*(int *)(param_4 + -4) + 0x21c));
  pcStack_24 = (code *)0x4ab59e;
  FUN_00405fd8(&iStack_8,(int)FUN_004ab550,1);
  pcStack_20 = (code *)0x4ab5b2;
  pcStack_20 = (code *)FUN_00413138(*(int *)(*(int *)(param_4 + -4) + 0x21c));
  pcStack_24 = (code *)0x4ab5be;
  pHVar4 = (HWND)FUN_004386b4(*(int **)(param_4 + -4));
  pcVar1 = pcStack_20;
  pcStack_20 = (code *)0x4ab5c7;
  FUN_00423a34(pHVar4,(WPARAM)pcVar1,iStack_8);
  pcStack_20 = (code *)0x4ab5d8;
  (**(code **)(**(int **)(*(int *)(param_4 + -4) + 0x21c) + 0x14))();
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  iVar5 = FUN_00413138(*(int *)(*(int *)(param_4 + -4) + 0x21c));
  if (-1 < iVar5 + -1) {
    iVar7 = 0;
    do {
      piVar6 = (int *)FUN_004ae73c(*(int *)(param_4 + -4),*(int *)(iStack_8 + iVar7 * 4));
      (**(code **)(*piVar6 + 0x10))(piVar6,iVar7);
      iVar7 = iVar7 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if (*(short *)(*(int *)(param_4 + -4) + 0x2b2) != 0) {
    (**(code **)(*(int *)(param_4 + -4) + 0x2b0))
              (*(undefined4 *)(*(int *)(param_4 + -4) + 0x2b4),*(undefined4 *)(param_4 + -4));
  }
  pcVar1 = pcStack_20;
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004ab678;
  piVar6 = *(int **)(*(int *)(param_4 + -4) + 0x21c);
  iVar5 = *piVar6;
  pcStack_24 = (code *)0x4ab663;
  (**(code **)(iVar5 + 0x18))(piVar6,iVar5,pcVar1);
  *(undefined1 *)(*(int *)(param_4 + -4) + 0x275) = 0;
  return;
}


