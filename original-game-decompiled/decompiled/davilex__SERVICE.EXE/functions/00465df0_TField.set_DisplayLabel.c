
/* ==== TField.set_DisplayLabel @ 00465df0 ==== 
 * signature: undefined TField.set_DisplayLabel(void)
 * body: 00465df0-00465e5b
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TField_set_DisplayLabel(int param_1,uint *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined1 uVar1;
  undefined4 uStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  uint *puStack_8;
  
  puStack_10 = (undefined1 *)0x465e02;
  puStack_8 = param_2;
  FUN_00404260((int)param_2);
  uVar1 = true;
  puStack_14 = &UNK_00465e5c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  puStack_10 = &stack0xfffffffc;
  FUN_004041bc(puStack_8,*(uint **)(param_1 + 0x28));
  if ((bool)uVar1) {
    FUN_00403e30((int *)&puStack_8);
  }
  FUN_004041bc(*(uint **)(param_1 + 0x44),puStack_8);
  if (!(bool)uVar1) {
    FUN_00403e84((int *)(param_1 + 0x44),puStack_8);
    FUN_004656b4(param_1,1);
  }
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_00465e63;
  puStack_14 = (undefined *)0x465e5b;
  FUN_00403e30((int *)&puStack_8);
  return;
}


