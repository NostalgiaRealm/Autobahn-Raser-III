
/* ==== TPageControl.set_OwnerDraw @ 0049be6c ==== 
 * signature: undefined TPageControl.set_OwnerDraw(void)
 * body: 0049be6c-0049be7f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TPageControl_set_OwnerDraw(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x1fe)) {
    *(char *)(param_1 + 0x1fe) = param_2;
    FUN_004349ac(param_1);
  }
  return;
}


