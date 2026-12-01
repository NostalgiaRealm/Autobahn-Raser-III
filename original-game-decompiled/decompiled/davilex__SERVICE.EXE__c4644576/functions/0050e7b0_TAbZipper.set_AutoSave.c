
/* ==== TAbZipper.set_AutoSave @ 0050e7b0 ==== 
 * signature: undefined TAbZipper.set_AutoSave(void)
 * body: 0050e7b0-0050e7d3
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAbZipper_set_AutoSave(int param_1,undefined1 param_2)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0xa0) = param_2;
  iVar1 = FUN_0050ae88(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_0050ae88(param_1);
    *(undefined1 *)(iVar1 + 8) = param_2;
  }
  return;
}


