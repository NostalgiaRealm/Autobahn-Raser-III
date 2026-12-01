
/* ==== TNestedTable.vmt_190 @ 00485a80 ==== 
 * signature: undefined TNestedTable.vmt_190(void)
 * body: 00485a80-00485b34
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TNestedTable_vmt_190(int param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_38;
  int iVar3;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  byte *pbStack_14;
  int iStack_10;
  int iStack_c;
  undefined1 uStack_8;
  
  puStack_20 = &stack0xfffffffc;
  iStack_10 = 0;
  pbStack_14 = (byte *)0x0;
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puVar1 = &stack0xfffffffc;
  if ((*(char *)(*(int *)(param_1 + 0x78) + 0x30) == '\x1c') &&
     (puVar1 = &stack0xfffffffc, *(char *)(param_1 + 0x8d) == '\x03')) {
    puVar1 = &stack0xfffffffc;
    if (*(int *)(*(int *)(param_1 + 0x78) + 0xe8) == 0) {
      iVar3 = 0;
      FUN_00465418(*(int *)(param_1 + 0x78),&iStack_10);
      iStack_c = iStack_10;
      uStack_8 = 0xb;
      FUN_00406310((undefined4 *)PTR_PTR_0050a818,(int *)&pbStack_14);
      FUN_00463368(pbStack_14,&iStack_c,0,iVar3);
      puVar1 = puStack_20;
    }
    puStack_20 = puVar1;
    FUN_00404270(*(undefined **)(*(int *)(param_1 + 0x78) + 0xe8));
    uStackY_38 = *(undefined4 *)(param_1 + 0x14c);
    uVar2 = thunk_FUN_00476106(uStackY_38);
    FUN_0047edf8(uVar2);
    puVar1 = puStack_20;
  }
  puStack_20 = puVar1;
  TBDEDataSet_vmt_190(param_1);
  *in_FS_OFFSET = uStackY_38;
  FUN_00403e54((int *)&pbStack_14,2);
  return;
}


