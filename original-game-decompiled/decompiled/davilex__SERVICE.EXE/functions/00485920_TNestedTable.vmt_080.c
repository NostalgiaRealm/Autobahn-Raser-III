
/* ==== TNestedTable.vmt_080 @ 00485920 ==== 
 * signature: undefined TNestedTable.vmt_080(void)
 * body: 00485920-00485a08;00485a21-00485a3e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TNestedTable_vmt_080(int param_1)

{
  code *pcVar1;
  ushort uVar2;
  uint uVar3;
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
  LONG LStack_124;
  int iStack_120;
  undefined4 auStack_11c [64];
  _union_2683 _Stack_1c;
  ushort uStack_a;
  int iStack_8;
  
  pcStack_128 = (code *)&stack0xfffffffc;
  _Stack_1c._0_4_ = 0;
  _Stack_1c.decVal.Hi32 = 0;
  _Stack_1c._8_4_ = 0;
  _Stack_1c._12_4_ = 0;
  pcStack_12c = thunk_FUN_004038d4;
  uStack_130 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_130;
  pcVar1 = (code *)&stack0xfffffffc;
  iStack_8 = param_1;
  if (*(char *)(*(int *)(param_1 + 0x78) + 0x30) == '\x1c') {
    pcStackY_138 = (code *)0x100;
    puStackY_13c = auStack_11c;
    uVar3 = thunk_FUN_0047610c(*(undefined4 *)(param_1 + 0x14c));
    FUN_0047edf8(uVar3);
    uVar2 = (**(code **)(**(int **)(iStack_8 + 0x78) + 100))();
    pcVar1 = pcStack_128;
    if (uStack_a <= uVar2) {
      p_Var5 = &_Stack_1c;
      LStack_124 = 0;
      pcStackY_138 = (code *)0x4859ad;
      uVar3 = (**(code **)(**(int **)(iStack_8 + 0x78) + 100))();
      iStack_120 = (uVar3 & 0xffff) - 1;
      pcStackY_138 = (code *)0x4859cc;
      FUN_004056f8(&LStack_124,1,0x11,(VARIANTARG *)&p_Var5->n2);
      puVar4 = FUN_00405828((int)&_Stack_1c,extraout_EDX,extraout_ECX);
      pcStackY_138 = thunk_FUN_004038d4;
      puStackY_13c = (undefined4 *)*in_FS_OFFSET;
      *in_FS_OFFSET = &puStackY_13c;
      FUN_00402a98(auStack_11c,puVar4,(uint)uStack_a);
      *in_FS_OFFSET = puStackY_13c;
      pcStackY_138 = (code *)0x485a08;
      FUN_0040584c((int)&_Stack_1c);
      return;
    }
  }
  pcStack_128 = pcVar1;
  TDataSet_vmt_080(iStack_8);
  *in_FS_OFFSET = uStack_130;
  pcStack_128 = FUN_00485a46;
  pcStack_12c = (code *)0x485a3e;
  FUN_00405624((VARIANTARG *)&_Stack_1c.n2);
  return;
}


