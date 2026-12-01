
/* ==== TAbZipper.set_LogFile @ 0050ac38 ==== 
 * signature: undefined TAbZipper.set_LogFile(void)
 * body: 0050ac38-0050ac6a
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAbZipper_set_LogFile(int param_1,undefined4 *param_2)

{
  FUN_00403f2c((int *)(param_1 + 0x3c),param_2);
  if ((*(byte *)(param_1 + 0x20) & 0x10) == 0) {
    if (*(int *)(param_1 + 0x24) != 0) {
      FUN_00506728(*(int *)(param_1 + 0x24),param_2);
    }
    TAbZipper_set_Logging(param_1,param_2 != (undefined4 *)0x0);
  }
  return;
}


