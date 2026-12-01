
/* ==== TPageControl.set_OwnerDraw @ 004a44cc ==== 
 * signature: undefined TPageControl.set_OwnerDraw(void)
 * body: 004a44cc-004a44df
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TPageControl_set_OwnerDraw(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x202)) {
    *(char *)(param_1 + 0x202) = param_2;
    FUN_00435c64(param_1);
  }
  return;
}


