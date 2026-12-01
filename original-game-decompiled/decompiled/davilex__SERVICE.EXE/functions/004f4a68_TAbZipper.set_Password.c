
/* ==== TAbZipper.set_Password @ 004f4a68 ==== 
 * signature: undefined TAbZipper.set_Password(void)
 * body: 004f4a68-004f4ac1
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAbZipper_set_Password(int param_1,undefined4 *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  undefined4 *puStack_8;
  
  puStack_14 = (undefined1 *)0x4f4a7b;
  puStack_8 = param_2;
  FUN_00404260((int)param_2);
  puStack_18 = &UNK_004f4ac2;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_14 = &stack0xfffffffc;
  FUN_00403e84((int *)(param_1 + 0x8c),puStack_8);
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_00403e84((int *)(*(int *)(param_1 + 0x24) + 0xa0),puStack_8);
  }
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_004f4ac9;
  puStack_18 = (undefined *)0x4f4ac1;
  FUN_00403e30((int *)&puStack_8);
  return;
}


