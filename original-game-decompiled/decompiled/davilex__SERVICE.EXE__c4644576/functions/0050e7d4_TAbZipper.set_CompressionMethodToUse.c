
/* ==== TAbZipper.set_CompressionMethodToUse @ 0050e7d4 ==== 
 * signature: undefined __register TAbZipper.set_CompressionMethodToUse(int param_1, undefined1 param_2)
 * body: 0050e7d4-0050e7fa
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAbZipper_set_CompressionMethodToUse(int param_1,undefined1 param_2)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0xa1) = param_2;
  iVar1 = FUN_0050ae88(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_0050ae88(param_1);
    *(undefined1 *)(iVar1 + 0x98) = param_2;
  }
  return;
}


