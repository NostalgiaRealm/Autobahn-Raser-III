
/* ==== TAbZipper.set_Password @ 0050b054 ==== 
 * signature: undefined __register TAbZipper.set_Password(int param_1, undefined4 * param_2)
 * body: 0050b054-0050b0b6
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAbZipper_set_Password(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_8;
  
  pcStack_10 = (code *)0x50b066;
  local_8 = param_2;
  FUN_00404328((int)param_2);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_00403f2c((int *)(param_1 + 0x88),local_8);
  iVar1 = FUN_0050ae88(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_0050ae88(param_1);
    FUN_00403f2c((int *)(iVar1 + 0xa8),local_8);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0050b0be;
  pcStack_14 = (code *)0x50b0b6;
  FUN_00403ed8((int *)&local_8);
  return;
}


