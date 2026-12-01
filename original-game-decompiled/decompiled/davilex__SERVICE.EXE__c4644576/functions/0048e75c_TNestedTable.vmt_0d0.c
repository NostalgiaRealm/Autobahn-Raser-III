
/* ==== TNestedTable.vmt_0d0 @ 0048e75c ==== 
 * signature: undefined __register TNestedTable.vmt_0d0(int param_1)
 * body: 0048e75c-0048e843;0048e85c-0048e879
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TNestedTable_vmt_0d0(int param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  void *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 *puStackY_13c;
  code *pcStackY_138;
  _union_2683 *p_Var5;
  undefined4 uStack_130;
  code *pcStack_12c;
  code *pcStack_128;
  LONG local_124;
  int local_120;
  undefined4 local_11c [64];
  _union_2683 local_1c;
  ushort local_a;
  int local_8;
  
  pcStack_128 = (code *)&stack0xfffffffc;
  local_1c._0_4_ = 0;
  local_1c.decVal.Hi32 = 0;
  local_1c._8_4_ = 0;
  local_1c._12_4_ = 0;
  pcStack_12c = thunk_FUN_0040391c;
  uStack_130 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_130;
  pcVar1 = (code *)&stack0xfffffffc;
  local_8 = param_1;
  if (*(char *)(*(int *)(param_1 + 0x78) + 0x34) == '\x1c') {
    pcStackY_138 = (code *)0x100;
    puStackY_13c = local_11c;
    uVar2 = thunk_FUN_00480a28(*(undefined4 *)(param_1 + 0x168));
    FUN_00487318(uVar2);
    iVar3 = (**(code **)(**(int **)(local_8 + 0x78) + 0x68))();
    pcVar1 = pcStack_128;
    if ((int)(uint)local_a <= iVar3) {
      p_Var5 = &local_1c;
      local_124 = 0;
      pcStackY_138 = (code *)0x48e7eb;
      local_120 = (**(code **)(**(int **)(local_8 + 0x78) + 0x68))();
      local_120 = local_120 + -1;
      pcStackY_138 = (code *)0x48e807;
      FUN_00405830(&local_124,1,0x11,(VARIANTARG *)&p_Var5->n2);
      puVar4 = FUN_00405938((int)&local_1c,extraout_EDX,extraout_ECX);
      pcStackY_138 = thunk_FUN_0040391c;
      puStackY_13c = (undefined4 *)*in_FS_OFFSET;
      *in_FS_OFFSET = &puStackY_13c;
      FUN_00402a70(local_11c,puVar4,(uint)local_a);
      *in_FS_OFFSET = puStackY_13c;
      pcStackY_138 = (code *)0x48e843;
      FUN_0040595c((int)&local_1c);
      return;
    }
  }
  pcStack_128 = pcVar1;
  TDataSet_vmt_0d0(local_8);
  *in_FS_OFFSET = uStack_130;
  pcStack_128 = FUN_0048e881;
  pcStack_12c = (code *)0x48e879;
  FUN_0040575c((VARIANTARG *)&local_1c.n2);
  return;
}


