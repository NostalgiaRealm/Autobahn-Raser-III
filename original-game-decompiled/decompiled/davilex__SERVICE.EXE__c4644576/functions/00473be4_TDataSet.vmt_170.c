
/* ==== TDataSet.vmt_170 @ 00473be4 ==== 
 * signature: undefined TDataSet.vmt_170(void)
 * body: 00473be4-00473c61
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_170(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined1 *puStack_28;
  _union_2683 _Stack_1c;
  int iStack_c;
  int iStack_8;
  
  puStack_28 = &stack0xfffffffc;
  iStack_c = 0;
  _Stack_1c._12_4_ = 0;
  _Stack_1c._8_4_ = 0;
  _Stack_1c.decVal.Hi32 = 0;
  _Stack_1c._0_4_ = 0;
  puStack_2c = &UNK_00473c62;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  iStack_8 = param_1;
  iVar1 = FUN_00472720(param_1);
  if (-1 < iVar1 + -1) {
    iStack_c = 0;
    do {
      piVar2 = (int *)FUN_00469b98(*(int *)(iStack_8 + 0x24),iStack_c);
      if (*(char *)((int)piVar2 + 0x36) == '\x03') {
        (**(code **)(*piVar2 + 0x5c))(piVar2,&_Stack_1c);
        (**(code **)(*piVar2 + 0xa4))(piVar2,&_Stack_1c);
      }
      iStack_c = iStack_c + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_30;
  puStack_28 = &UNK_00473c69;
  puStack_2c = (undefined *)0x473c61;
  FUN_0040575c((VARIANTARG *)&_Stack_1c.n2);
  return;
}


