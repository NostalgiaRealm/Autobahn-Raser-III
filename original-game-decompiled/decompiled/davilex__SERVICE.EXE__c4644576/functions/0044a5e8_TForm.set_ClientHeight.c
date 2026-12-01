
/* ==== TForm.set_ClientHeight @ 0044a5e8 ==== 
 * signature: undefined __register TForm.set_ClientHeight(int * param_1, int param_2)
 * body: 0044a5e8-0044a612
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TForm_set_ClientHeight(int *param_1,int param_2)

{
  if ((*(byte *)(param_1 + 0x11) & 8) != 0) {
    param_1[0x95] = param_2;
    *(byte *)(param_1 + 0x22) = *(byte *)(param_1 + 0x22) | 8;
    return;
  }
  FUN_0043206c(param_1,param_2);
  return;
}


