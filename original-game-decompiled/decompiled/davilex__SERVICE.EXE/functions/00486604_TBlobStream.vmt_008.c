
/* ==== TBlobStream.vmt_008 @ 00486604 ==== 
 * signature: undefined TBlobStream.vmt_008(void)
 * body: 00486604-004866b6;004866be-00486723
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
    if (*(char *)(*(int *)(param_1 + 4) + 0xd0) != '\0') {
      pCStack_1c = (LPCSTR)0x48663e;
      pCVar2 = (LPSTR)FUN_00402804(param_3);
      puStack_20 = &UNK_004866b7;
      uStack_24 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_24;
      pCStack_1c = &stack0xfffffffc;
      FUN_0047eb74(*(int *)(*(int *)(param_1 + 8) + 0x164),param_2,pCVar2,param_3);
      uVar1 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x14c);
      uVar3 = FUN_00478254();
      FUN_0047edf8(uVar3);
      *in_FS_OFFSET = uVar1;
      DVar4 = FUN_0040281c((int)pCVar2);
      return DVar4;
    }
    uStack_24 = *(undefined4 *)(param_1 + 0x1c);
    puStack_20 = (undefined *)param_3;
    pCStack_1c = param_2;
    uVar3 = FUN_00478254();
    FUN_0047edf8(uVar3);
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + param_3;
    *(undefined1 *)(param_1 + 0x19) = 1;
    FUN_004839f0(*(int *)(param_1 + 8),*(int *)(param_1 + 4),*(int *)(param_1 + 0xc),
                 (undefined4 *)0x0);
    DVar4 = param_3;
  }
  return DVar4;
}


