
/* ==== TAbZipper.set_DOSMode @ 0050e824 ==== 
 * signature: undefined TAbZipper.set_DOSMode(void)
 * body: 0050e824-0050e847
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAbZipper_set_DOSMode(int param_1,undefined1 param_2)

{
  int iVar1;
  
  *(undefined1 *)(param_1 + 0xa3) = param_2;
  iVar1 = FUN_0050ae88(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_0050ae88(param_1);
    *(undefined1 *)(iVar1 + 0x14) = param_2;
  }
  return;
}


