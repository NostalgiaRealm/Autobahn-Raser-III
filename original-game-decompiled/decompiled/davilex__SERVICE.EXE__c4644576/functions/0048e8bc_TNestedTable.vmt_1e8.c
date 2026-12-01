
/* ==== TNestedTable.vmt_1e8 @ 0048e8bc ==== 
 * signature: undefined TNestedTable.vmt_1e8(void)
 * body: 0048e8bc-0048e970
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TNestedTable_vmt_1e8(int param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_38;
  int iVar3;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  undefined1 uStack_8;
  
  puStack_20 = &stack0xfffffffc;
  iStack_10 = 0;
  iStack_14 = 0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puVar1 = &stack0xfffffffc;
  if ((*(char *)(*(int *)(param_1 + 0x78) + 0x34) == '\x1c') &&
     (puVar1 = &stack0xfffffffc, *(char *)(param_1 + 0x8d) == '\x03')) {
    puVar1 = &stack0xfffffffc;
    if (*(int *)(*(int *)(param_1 + 0x78) + 0xf8) == 0) {
      iVar3 = 0;
      FUN_0046a760(*(int *)(param_1 + 0x78),&iStack_10);
      iStack_c = iStack_10;
      uStack_8 = 0xb;
      FUN_004065fc((undefined4 *)PTR_PTR_005244ac,&iStack_14);
      FUN_00468298(iStack_14,&iStack_c,0,iVar3);
      puVar1 = puStack_20;
    }
    puStack_20 = puVar1;
    FUN_00404338(*(undefined **)(*(int *)(param_1 + 0x78) + 0xf8));
    uStackY_38 = *(undefined4 *)(param_1 + 0x168);
    uVar2 = thunk_FUN_00480a22(uStackY_38);
    FUN_00487318(uVar2);
    puVar1 = puStack_20;
  }
  puStack_20 = puVar1;
  TBDEDataSet_vmt_1e8(param_1);
  *in_FS_OFFSET = uStackY_38;
  FUN_00403efc(&iStack_14,2);
  return;
}


