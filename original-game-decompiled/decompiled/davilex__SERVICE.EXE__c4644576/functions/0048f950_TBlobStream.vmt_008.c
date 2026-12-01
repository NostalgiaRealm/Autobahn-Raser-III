
/* ==== TBlobStream.vmt_008 @ 0048f950 ==== 
 * signature: undefined TBlobStream.vmt_008(void)
 * body: 0048f950-0048fa02;0048fa0a-0048fa6f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

DWORD TBlobStream_vmt_008(int param_1,LPCSTR param_2,DWORD param_3)

{
  undefined4 uVar1;
  LPSTR pCVar2;
  uint uVar3;
  DWORD DVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined *puStack_20;
  LPCSTR pCStack_1c;
  
  DVar4 = 0;
  if (*(char *)(param_1 + 0x18) != '\0') {
    if (*(char *)(*(int *)(param_1 + 4) + 0xd8) != '\0') {
      pCStack_1c = (LPCSTR)0x48f98a;
      pCVar2 = (LPSTR)FUN_004027dc(param_3);
      puStack_20 = &UNK_0048fa03;
      uStack_24 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_24;
      pCStack_1c = &stack0xfffffffc;
      FUN_00487040(*(int *)(*(int *)(param_1 + 8) + 0x180),param_2,pCVar2,param_3);
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x168);
      uVar3 = FUN_00482b70();
      FUN_00487318(uVar3);
      *in_FS_OFFSET = uVar1;
      DVar4 = FUN_004027f4((int)pCVar2);
      return DVar4;
    }
    uStack_24 = *(undefined4 *)(param_1 + 0x1c);
    puStack_20 = (undefined *)param_3;
    pCStack_1c = param_2;
    uVar3 = FUN_00482b70();
    FUN_00487318(uVar3);
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + param_3;
    *(undefined1 *)(param_1 + 0x19) = 1;
    FUN_0048c6a8(*(int *)(param_1 + 8),*(int *)(param_1 + 4),*(int *)(param_1 + 0xc),
                 (undefined4 *)0x0);
    DVar4 = param_3;
  }
  return DVar4;
}


