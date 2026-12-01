
/* ==== TPageControl.set_ScrollOpposite @ 0049be9c ==== 
 * signature: undefined TPageControl.set_ScrollOpposite(void)
 * body: 0049be9c-0049beb9
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TPageControl_set_ScrollOpposite(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x208)) {
    *(char *)(param_1 + 0x208) = param_2;
    if (param_2 != '\0') {
      *(char *)(param_1 + 0x1fc) = param_2;
    }
    FUN_004349ac(param_1);
  }
  return;
}


