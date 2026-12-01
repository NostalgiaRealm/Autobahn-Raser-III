
/* ==== FUN_004a93ac @ 004a93ac ==== 
 * signature: undefined FUN_004a93ac(void)
 * body: 004a93ac-004a93bf
 */

void FUN_004a93ac(int *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  WPARAM WVar4;
  HWND pHVar5;
  int *unaff_EBX;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  byte in_CF;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int iStack_8;
  
  *unaff_EBX = (int)((int)param_1 + (uint)in_CF + *unaff_EBX);
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  pcVar1 = (char *)((int)param_1 + *param_1);
  *pcVar1 = *pcVar1 + (char)pcVar1;
  pcStack_18 = (code *)&stack0xfffffffc;
  iStack_8 = 0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  TCollectionItem_vmt_010((int)pcVar1,param_2);
  FUN_00413138(*(int *)(pcVar1 + 4));
  FUN_00405fd8(&iStack_8,(int)FUN_004a93ac,1);
  iVar2 = FUN_00413138(*(int *)(pcVar1 + 4));
  if (-1 < iVar2 + -1) {
    iVar6 = 0;
    do {
      iVar3 = FUN_00413140(*(int *)(pcVar1 + 4),iVar6);
      *(undefined4 *)(iStack_8 + iVar6 * 4) = *(undefined4 *)(iVar3 + 0x28);
      iVar6 = iVar6 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  WVar4 = FUN_00413138(*(int *)(pcVar1 + 4));
  pHVar5 = (HWND)FUN_004386b4(*(int **)(*(int *)(pcVar1 + 4) + 0x18));
  FUN_00423a18(pHVar5,WVar4,iStack_8);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004a9467;
  pcStack_1c = (code *)0x4a945f;
  FUN_00405fe4(&iStack_8,(int)FUN_004a93ac);
  return;
}


