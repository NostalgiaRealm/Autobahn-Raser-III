
/* ==== TForm.set_BorderIcons @ 00448394 ==== 
 * signature: undefined TForm.set_BorderIcons(void)
 * body: 00448394-004483be
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TForm_set_BorderIcons(int param_1,char param_2)

{
  if ((param_2 != *(char *)(param_1 + 0x208)) &&
     (*(char *)(param_1 + 0x208) = param_2, (*(byte *)(param_1 + 0x20) & 0x10) == 0)) {
    FUN_004349ac(param_1);
  }
  return;
}


