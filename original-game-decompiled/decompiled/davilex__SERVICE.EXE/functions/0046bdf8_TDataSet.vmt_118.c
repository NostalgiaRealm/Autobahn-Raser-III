
/* ==== TDataSet.vmt_118 @ 0046bdf8 ==== 
 * signature: undefined TDataSet.vmt_118(void)
 * body: 0046bdf8-0046be75
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_118(int param_1)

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
  puStack_2c = &UNK_0046be76;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  iStack_8 = param_1;
  iVar1 = FUN_0046ae24(param_1);
  if (-1 < iVar1 + -1) {
    iStack_c = 0;
    do {
      piVar2 = (int *)FUN_00464804(*(int *)(iStack_8 + 0x24),iStack_c);
      if (*(char *)((int)piVar2 + 0x32) == '\x03') {
        (**(code **)(*piVar2 + 0x5c))(piVar2,&_Stack_1c);
        (**(code **)(*piVar2 + 0x9c))(piVar2,&_Stack_1c);
      }
      iStack_c = iStack_c + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_30;
  puStack_28 = &UNK_0046be7d;
  puStack_2c = (undefined *)0x46be75;
  FUN_00405624((VARIANTARG *)&_Stack_1c.n2);
  return;
}


