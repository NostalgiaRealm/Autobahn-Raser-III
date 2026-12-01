
/* ==== TField.set_DisplayLabel @ 0046b17c ==== 
 * signature: undefined TField.set_DisplayLabel(void)
 * body: 0046b17c-0046b1e7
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
  
  puStack_10 = (undefined1 *)0x46b18e;
  puStack_8 = param_2;
  FUN_00404328((int)param_2);
  uVar1 = true;
  puStack_14 = &UNK_0046b1e8;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  puStack_10 = &stack0xfffffffc;
  FUN_00404284(puStack_8,*(uint **)(param_1 + 0x2c));
  if ((bool)uVar1) {
    FUN_00403ed8((int *)&puStack_8);
  }
  FUN_00404284(*(uint **)(param_1 + 0x4c),puStack_8);
  if (!(bool)uVar1) {
    FUN_00403f2c((int *)(param_1 + 0x4c),puStack_8);
    FUN_0046aa2c(param_1,1);
  }
  *in_FS_OFFSET = uStack_18;
  puStack_10 = &UNK_0046b1ef;
  puStack_14 = (undefined *)0x46b1e7;
  FUN_00403ed8((int *)&puStack_8);
  return;
}


