
/* ==== TListColumn.vmt_010 @ 004a93c0 ==== 
 * signature: undefined TListColumn.vmt_010(void)
 * body: 004a93c0-004a945f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TListColumn_vmt_010(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  WPARAM WVar3;
  HWND pHVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int iStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  iStack_8 = 0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  TCollectionItem_vmt_010(param_1,param_2);
  FUN_00413138(*(int *)(param_1 + 4));
  FUN_00405fd8(&iStack_8,(int)FUN_004a93ac,1);
  iVar1 = FUN_00413138(*(int *)(param_1 + 4));
  if (-1 < iVar1 + -1) {
    iVar5 = 0;
    do {
      iVar2 = FUN_00413140(*(int *)(param_1 + 4),iVar5);
      *(undefined4 *)(iStack_8 + iVar5 * 4) = *(undefined4 *)(iVar2 + 0x28);
      iVar5 = iVar5 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  WVar3 = FUN_00413138(*(int *)(param_1 + 4));
  pHVar4 = (HWND)FUN_004386b4(*(int **)(*(int *)(param_1 + 4) + 0x18));
  FUN_00423a18(pHVar4,WVar3,iStack_8);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004a9467;
  pcStack_1c = (code *)0x4a945f;
  FUN_00405fe4(&iStack_8,(int)FUN_004a93ac);
  return;
}


