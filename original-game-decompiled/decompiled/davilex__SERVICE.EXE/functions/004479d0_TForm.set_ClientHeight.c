
/* ==== TForm.set_ClientHeight @ 004479d0 ==== 
 * signature: undefined __register TForm.set_ClientHeight(int * param_1, int param_2)
 * body: 004479d0-004479fa
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TForm_set_ClientHeight(int *param_1,int param_2)

{
  if ((*(byte *)(param_1 + 0x11) & 8) != 0) {
    param_1[0x93] = param_2;
    *(byte *)(param_1 + 0x21) = *(byte *)(param_1 + 0x21) | 8;
    return;
  }
  FUN_00430f84(param_1,param_2);
  return;
}


