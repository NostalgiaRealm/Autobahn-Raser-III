
/* ==== TForm.get_PixelsPerInch @ 00448904 ==== 
 * signature: int __register TForm.get_PixelsPerInch(int param_1)
 * body: 00448904-00448916
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

int TForm_get_PixelsPerInch(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x23c);
  if (iVar1 == 0) {
    iVar1 = *(int *)(DAT_0050b7b4 + 0x34);
  }
  return iVar1;
}


